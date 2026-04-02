package vela

import spinal.core._
import vexriscv.plugin.{DBusAccess, DBusAccessService, Plugin}
import vexriscv.{DecoderService, Stageable, VexRiscv}

object VelaPlugin {
  object CommandKind extends SpinalEnum(binarySequential) {
    val NONE, SET_VL, LOAD, STORE, MOVE, ARITH, MACC = newElement()
  }

  object OperandForm extends SpinalEnum(binarySequential) {
    val NONE, VV, VX, VMV_V_X, VMV_S_X, VMV_X_S, UNIT_STRIDE = newElement()
  }

  object ArithmeticOp extends SpinalEnum(binarySequential) {
    val NONE, ADD, SUB, MUL, MIN, MAX = newElement()
  }

  object CommandLifecycle extends SpinalEnum(binarySequential) {
    val IDLE, ACCEPT, ACTIVE, WRITEBACK_DRAIN, COMPLETE = newElement()
  }

  object ElementPhase extends SpinalEnum(binarySequential) {
    val IDLE, READ_VS2, READ_VS1, READ_VD, WRITE_VD, ISSUE_LOAD, WAIT_LOAD_RSP, ISSUE_STORE, ADVANCE = newElement()
  }

  case class VelaPluginConfig(
      laneCount: Int = 2,
      bankCountPerLane: Int = 2,
      vectorRegisterCount: Int = 8,
      maxVectorLen: Int = 8,
      elementWidth: Int = 32
  ) {
    require(laneCount == 2, "Vela v1 uArch baseline requires exactly 2 lanes")
    require(bankCountPerLane == 2, "Vela v1 uArch baseline requires exactly 2 banks per lane")
    require(vectorRegisterCount == 8, "Vela v1 ISA defines architectural vector registers v0..v7")
    require(maxVectorLen == 8, "Vela v1 baseline fixes maxVectorLen at 8 elements")
    require(elementWidth == 32, "Vela v1 currently assumes 32-bit elements")

    val laneDepthPerVReg: Int = (maxVectorLen + laneCount - 1) / laneCount
    val slotCountPerBank: Int = (vectorRegisterCount * laneDepthPerVReg + bankCountPerLane - 1) / bankCountPerLane
  }

  private val Any5 = "-----"
  private val Zero5 = "00000"
  private val Zero6 = "000000"
  private val VmDisabled = "0"
  private val VmEnabled = "1"

  private val OpcodeVlBits = "0001011"
  private val OpcodeVsBits = "0101011"
  private val OpcodeVaBits = "1011011"

  private val Funct3VvBits = "000"
  private val Funct3VxBits = "001"
  private val Funct3MoveBits = "010"
  private val Funct3ConfigBits = "011"
  private val Funct3MemBits = "010"

  private val Funct6AddBits = "000000"
  private val Funct6SubBits = "000001"
  private val Funct6MulBits = "000010"
  private val Funct6MaccBits = "000011"
  private val Funct6MinBits = "000100"
  private val Funct6MaxBits = "000101"

  private val Funct6MvvxBits = "010000"
  private val Funct6MvsxBits = "010001"
  private val Funct6MvxsBits = "010010"

  private def vAtirhPattern(
      funct6: String,
      funct3: String,
      src2: String = Any5,
      src1: String = Any5,
      dest: String = Any5,
      vm: String = VmEnabled
  ): MaskedLiteral = {
    MaskedLiteral(s"$funct6$vm$src2$src1$funct3$dest$OpcodeVaBits")
  }

  private def vStvlPattern(useImm: Boolean): MaskedLiteral = {
    if (useImm) {
      MaskedLiteral(s"$Zero6$VmEnabled$Any5$Zero5$Funct3ConfigBits$Any5$OpcodeVaBits")
    } else {
      MaskedLiteral(s"$Zero6$VmDisabled$Zero5$Any5$Funct3ConfigBits$Any5$OpcodeVaBits")
    }
  }

  private def vMemPattern(opcode: String): MaskedLiteral = {
    MaskedLiteral(s"$Zero6$VmEnabled$Zero5$Any5$Funct3MemBits$Any5$opcode")
  }
}

class VelaPlugin(val pluginConfig: VelaPlugin.VelaPluginConfig = VelaPlugin.VelaPluginConfig())
    extends Plugin[VexRiscv] {
  import VelaPlugin._

  private val vRegIdxWidth = log2Up(pluginConfig.vectorRegisterCount) max 1
  private val vlWidth = log2Up(pluginConfig.maxVectorLen + 1) max 1
  private val elemIdxWidth = log2Up(pluginConfig.maxVectorLen) max 1
  private val laneIdxWidth = log2Up(pluginConfig.laneCount) max 1
  private val bankIdxWidth = log2Up(pluginConfig.bankCountPerLane) max 1
  private val slotIdxWidth = log2Up(pluginConfig.slotCountPerBank) max 1

  object IS_VELA extends Stageable(Bool())
  object VELA_CMD_KIND extends Stageable(CommandKind())
  object VELA_FORM extends Stageable(OperandForm())
  object VELA_ARITH_OP extends Stageable(ArithmeticOp())
  object VELA_WRITE_RD extends Stageable(Bool())
  object VELA_SETVL_USE_IMM extends Stageable(Bool())

  var debugCommandValid: Bool = null
  var debugLifecycle: Bits = null
  var debugVl: UInt = null
  var debugElemIdx: UInt = null
  var debugCommandKind: Bits = null
  var debugCommandForm: Bits = null
  var debugCommandArithOp: Bits = null
  var debugCurrentLane: UInt = null
  var debugCurrentBank: UInt = null
  var debugCurrentSlot: UInt = null
  var debugScalarWriteback: Bits = null

  private var dBusAccess: DBusAccess = null

  case class PhysicalAddress() extends Bundle {
    val laneIdx = UInt(laneIdxWidth bits)
    val bankIdx = UInt(bankIdxWidth bits)
    val slotIdx = UInt(slotIdxWidth bits)
  }

  private def clampVl(raw: UInt): UInt = {
    val clamped = UInt(vlWidth bits)
    clamped := raw(vlWidth - 1 downto 0).resized
    when(raw > U(pluginConfig.maxVectorLen, raw.getWidth bits)) {
      clamped := U(pluginConfig.maxVectorLen, vlWidth bits)
    }
    clamped
  }

  private def mapArchToPhysical(vRegIdx: UInt, elemIdx: UInt): PhysicalAddress = {
    val physical = PhysicalAddress()
    // Vela v1 fixes maxVectorLen=8 on a 2-lane, 2-bank baseline, so the
    // coordinate transform collapses to pure bit wiring:
    // laneIdx = elemIdx[0], bankIdx = elemIdx[1], slotIdx = {vRegIdx, elemIdx[2]}.
    physical.laneIdx := elemIdx(0).asUInt.resized
    physical.bankIdx := elemIdx(1).asUInt.resized
    physical.slotIdx := (vRegIdx.asBits ## elemIdx(2).asBits).asUInt
    physical
  }

  private def setupDecoderDefaults(decoderService: DecoderService): Unit = {
    decoderService.addDefault(IS_VELA, False)
    decoderService.addDefault(VELA_CMD_KIND, CommandKind.NONE)
    decoderService.addDefault(VELA_FORM, OperandForm.NONE)
    decoderService.addDefault(VELA_ARITH_OP, ArithmeticOp.NONE)
    decoderService.addDefault(VELA_WRITE_RD, False)
    decoderService.addDefault(VELA_SETVL_USE_IMM, False)
  }

  private def regInstrDecodes(pipeline: VexRiscv, decoderService: DecoderService): Unit = {
    import pipeline.config._

    def velaActions(
        kind: CommandKind.C,
        form: OperandForm.C = OperandForm.NONE,
        arithOp: ArithmeticOp.C = ArithmeticOp.NONE,
        writeRd: Boolean = false,
        rs1Use: Boolean = false,
        useImmVl: Boolean = false
    ): List[(Stageable[_ <: BaseType], Any)] = {
      List(
        IS_VELA -> True,
        VELA_CMD_KIND -> kind,
        VELA_FORM -> form,
        VELA_ARITH_OP -> arithOp,
        VELA_WRITE_RD -> Bool(writeRd),
        VELA_SETVL_USE_IMM -> Bool(useImmVl),
        REGFILE_WRITE_VALID -> Bool(writeRd),
        BYPASSABLE_EXECUTE_STAGE -> False,
        BYPASSABLE_MEMORY_STAGE -> False,
        RS1_USE -> Bool(rs1Use),
        RS2_USE -> False,
        HAS_SIDE_EFFECT -> True
      )
    }

    def addArith(funct6: String, op: ArithmeticOp.C): Unit = {
      decoderService.add(
        vAtirhPattern(funct6, Funct3VvBits),
        velaActions(CommandKind.ARITH, OperandForm.VV, op)
      )
      decoderService.add(
        vAtirhPattern(funct6, Funct3VxBits),
        velaActions(CommandKind.ARITH, OperandForm.VX, op, rs1Use = true)
      )
    }

    addArith(Funct6AddBits, ArithmeticOp.ADD)
    addArith(Funct6SubBits, ArithmeticOp.SUB)
    addArith(Funct6MulBits, ArithmeticOp.MUL)
    addArith(Funct6MinBits, ArithmeticOp.MIN)
    addArith(Funct6MaxBits, ArithmeticOp.MAX)

    decoderService.add(
      vAtirhPattern(Funct6MaccBits, Funct3VvBits),
      velaActions(CommandKind.MACC, OperandForm.VV)
    )
    decoderService.add(
      vAtirhPattern(Funct6MaccBits, Funct3VxBits),
      velaActions(CommandKind.MACC, OperandForm.VX, rs1Use = true)
    )

    decoderService.add(
      vAtirhPattern(Funct6MvvxBits, Funct3MoveBits, src2 = Zero5),
      velaActions(CommandKind.MOVE, OperandForm.VMV_V_X, rs1Use = true)
    )
    decoderService.add(
      vAtirhPattern(Funct6MvsxBits, Funct3MoveBits, src2 = Zero5),
      velaActions(CommandKind.MOVE, OperandForm.VMV_S_X, rs1Use = true)
    )
    decoderService.add(
      vAtirhPattern(Funct6MvxsBits, Funct3MoveBits, src1 = Zero5),
      velaActions(CommandKind.MOVE, OperandForm.VMV_X_S, writeRd = true)
    )

    decoderService.add(
      vStvlPattern(useImm = false),
      velaActions(CommandKind.SET_VL, writeRd = true, rs1Use = true)
    )
    decoderService.add(
      vStvlPattern(useImm = true),
      velaActions(CommandKind.SET_VL, writeRd = true, useImmVl = true)
    )

    decoderService.add(
      vMemPattern(OpcodeVlBits),
      velaActions(CommandKind.LOAD, OperandForm.UNIT_STRIDE, rs1Use = true)
    )
    decoderService.add(
      vMemPattern(OpcodeVsBits),
      velaActions(CommandKind.STORE, OperandForm.UNIT_STRIDE, rs1Use = true)
    )
  }

  override def setup(pipeline: VexRiscv): Unit = {
    val decoderService = pipeline.service(classOf[DecoderService])
    dBusAccess = pipeline.service(classOf[DBusAccessService]).newDBusAccess()
    setupDecoderDefaults(decoderService)
    regInstrDecodes(pipeline, decoderService)
  }

  override def build(pipeline: VexRiscv): Unit = {
    import pipeline._
    import pipeline.config._

    val state = pipeline plug new Area {
      val vl = Reg(UInt(vlWidth bits)) init (U(pluginConfig.maxVectorLen min 4, vlWidth bits))
      val lifecycle = Reg(CommandLifecycle()) init (CommandLifecycle.IDLE)
      val elemPhase = Reg(ElementPhase()) init (ElementPhase.IDLE)
      val elemIdx = Reg(UInt(elemIdxWidth bits)) init (0)
      val scalarWriteback = Reg(Bits(32 bits)) init (0)
      val operandVs2 = Reg(Bits(pluginConfig.elementWidth bits)) init (0)
      val operandVs1 = Reg(Bits(pluginConfig.elementWidth bits)) init (0)
      val operandVd = Reg(Bits(pluginConfig.elementWidth bits)) init (0)
      val loadData = Reg(Bits(pluginConfig.elementWidth bits)) init (0)

      val command = new Area {
        val valid = Reg(Bool()) init (False)
        val kind = Reg(CommandKind()) init (CommandKind.NONE)
        val form = Reg(OperandForm()) init (OperandForm.NONE)
        val arithOp = Reg(ArithmeticOp()) init (ArithmeticOp.NONE)
        val writeRd = Reg(Bool()) init (False)
        val vd = Reg(UInt(vRegIdxWidth bits)) init (0)
        val vs1 = Reg(UInt(vRegIdxWidth bits)) init (0)
        val vs2 = Reg(UInt(vRegIdxWidth bits)) init (0)
        val requestedVlRaw = Reg(UInt(32 bits)) init (0)
        val rs1Value = Reg(UInt(32 bits)) init (0)
        val vlAtAccept = Reg(UInt(vlWidth bits)) init (0)
      }

      val hostInterface = new Area {
        val instruction = execute.input(INSTRUCTION)
        val valid = execute.arbitration.isValid && execute.input(IS_VELA)
        val accept = valid && lifecycle === CommandLifecycle.IDLE && !command.valid

        val kind = execute.input(VELA_CMD_KIND)
        val form = execute.input(VELA_FORM)
        val arithOp = execute.input(VELA_ARITH_OP)
        val writeRd = execute.input(VELA_WRITE_RD)
        val rdField = instruction(11 downto 7).asUInt.resized
        val rs1Field = instruction(19 downto 15).asUInt.resized
        val rs2Field = instruction(24 downto 20).asUInt.resized
        val vd = UInt(vRegIdxWidth bits)
        val vs1 = UInt(vRegIdxWidth bits)
        val vs2 = UInt(vRegIdxWidth bits)
        val requestedVlRaw = UInt(32 bits)

        vd := rdField
        vs1 := rs1Field
        vs2 := rs2Field
        requestedVlRaw := execute.input(RS1).asUInt

        when(execute.input(VELA_SETVL_USE_IMM)) {
          requestedVlRaw := instruction(24 downto 20).asUInt.resized
        }

        when(kind === CommandKind.LOAD) {
          vs1 := 0
          vs2 := 0
        }

        when(kind === CommandKind.STORE) {
          vd := 0
          vs1 := 0
          vs2 := rdField
        }

        when(kind === CommandKind.SET_VL) {
          vd := 0
          vs1 := 0
          vs2 := 0
        }

        when(kind === CommandKind.MOVE) {
          switch(form) {
            is(OperandForm.VMV_V_X, OperandForm.VMV_S_X) {
              vs1 := 0
              vs2 := 0
            }
            is(OperandForm.VMV_X_S) {
              vd := 0
              vs1 := 0
              vs2 := rs2Field
            }
          }
        }

        when(kind === CommandKind.ARITH && form === OperandForm.VX) {
          vs1 := 0
        }

        when(kind === CommandKind.MACC && form === OperandForm.VX) {
          vs1 := 0
        }
      }

      val laneCluster = new Area {
        val vrf = Vec.fill(pluginConfig.laneCount)(
          Vec.fill(pluginConfig.bankCountPerLane)(
            Vec.fill(pluginConfig.slotCountPerBank)(
              Reg(Bits(pluginConfig.elementWidth bits)) init (0)
            )
          )
        )
      }

      val sequencer = new Area {
        def clearCommandState(): Unit = {
          command.valid := False
          command.kind := CommandKind.NONE
          command.form := OperandForm.NONE
          command.arithOp := ArithmeticOp.NONE
          command.writeRd := False
          command.vd := 0
          command.vs1 := 0
          command.vs2 := 0
          command.requestedVlRaw := 0
          command.rs1Value := 0
          command.vlAtAccept := 0
          elemIdx := 0
          lifecycle := CommandLifecycle.IDLE
        }

        val ignoresVl = command.kind === CommandKind.MOVE && command.form === OperandForm.VMV_X_S
        val writesSingleElem = command.kind === CommandKind.MOVE && command.form === OperandForm.VMV_S_X

        val sourceElemIdx = UInt(elemIdxWidth bits)
        sourceElemIdx := elemIdx
        when(ignoresVl) {
          sourceElemIdx := U(0, elemIdxWidth bits)
        }

        val dstAddr = mapArchToPhysical(command.vd, elemIdx)
        val vs1Addr = mapArchToPhysical(command.vs1, elemIdx)
        val vs2Addr = mapArchToPhysical(command.vs2, sourceElemIdx)
        val clampedRequestedVl = clampVl(command.requestedVlRaw)

        val activeElemCount = UInt(vlWidth bits)
        activeElemCount := command.vlAtAccept
        when(writesSingleElem && command.vlAtAccept =/= 0) {
          activeElemCount := U(1, vlWidth bits)
        }

        val hasActiveElements = activeElemCount =/= 0
        val lastActiveElem = hasActiveElements && elemIdx === (activeElemCount - 1).resized

        val liveVs2Data = laneCluster.vrf(vs2Addr.laneIdx)(vs2Addr.bankIdx)(vs2Addr.slotIdx)
        val liveVs1Data = laneCluster.vrf(vs1Addr.laneIdx)(vs1Addr.bankIdx)(vs1Addr.slotIdx)
        val liveVdData = laneCluster.vrf(dstAddr.laneIdx)(dstAddr.bankIdx)(dstAddr.slotIdx)

        val scalarOperandBits = command.rs1Value.asBits
        val arithRhs = Bits(pluginConfig.elementWidth bits)
        arithRhs := operandVs1
        when(command.form === OperandForm.VX) {
          arithRhs := scalarOperandBits
        }

        val regularMulLow = (operandVs2.asUInt * arithRhs.asUInt)(31 downto 0).asBits
        val maccMulSrc = UInt(pluginConfig.elementWidth bits)
        maccMulSrc := operandVs1.asUInt
        when(command.form === OperandForm.VX) {
          maccMulSrc := command.rs1Value
        }
        val maccMulLow = (maccMulSrc * operandVs2.asUInt)(31 downto 0)

        val vectorWriteData = Bits(pluginConfig.elementWidth bits)
        vectorWriteData := 0
        switch(command.kind) {
          is(CommandKind.LOAD) {
            vectorWriteData := loadData
          }
          is(CommandKind.MOVE) {
            vectorWriteData := scalarOperandBits
          }
          is(CommandKind.ARITH) {
            switch(command.arithOp) {
              is(ArithmeticOp.ADD) {
                vectorWriteData := (operandVs2.asUInt + arithRhs.asUInt).resized.asBits
              }
              is(ArithmeticOp.SUB) {
                vectorWriteData := (operandVs2.asUInt - arithRhs.asUInt).resized.asBits
              }
              is(ArithmeticOp.MUL) {
                vectorWriteData := regularMulLow
              }
              is(ArithmeticOp.MIN) {
                when(operandVs2.asSInt <= arithRhs.asSInt) {
                  vectorWriteData := operandVs2
                } otherwise {
                  vectorWriteData := arithRhs
                }
              }
              is(ArithmeticOp.MAX) {
                when(operandVs2.asSInt >= arithRhs.asSInt) {
                  vectorWriteData := operandVs2
                } otherwise {
                  vectorWriteData := arithRhs
                }
              }
            }
          }
          is(CommandKind.MACC) {
            vectorWriteData := (operandVd.asUInt + maccMulLow).resized.asBits
          }
        }

        val lsuAddress = (command.rs1Value + (elemIdx.resized << 2)).resized
        val issueLoadCmd =
          command.valid && lifecycle === CommandLifecycle.ACTIVE && elemPhase === ElementPhase.ISSUE_LOAD
        val issueStoreCmd =
          command.valid && lifecycle === CommandLifecycle.ACTIVE && elemPhase === ElementPhase.ISSUE_STORE

        dBusAccess.cmd.valid := issueLoadCmd || issueStoreCmd
        dBusAccess.cmd.address := lsuAddress
        dBusAccess.cmd.size := U(2, 2 bits)
        dBusAccess.cmd.write := issueStoreCmd
        dBusAccess.cmd.data := operandVs2
        dBusAccess.cmd.writeMask := B"1111"

        switch(lifecycle) {
          is(CommandLifecycle.IDLE) {
            elemPhase := ElementPhase.IDLE
            when(hostInterface.accept) {
              command.valid := True
              command.kind := hostInterface.kind
              command.form := hostInterface.form
              command.arithOp := hostInterface.arithOp
              command.writeRd := hostInterface.writeRd
              command.vd := hostInterface.vd
              command.vs1 := hostInterface.vs1
              command.vs2 := hostInterface.vs2
              command.requestedVlRaw := hostInterface.requestedVlRaw
              command.rs1Value := execute.input(RS1).asUInt
              command.vlAtAccept := vl
              elemIdx := 0
              operandVs2 := 0
              operandVs1 := 0
              operandVd := 0
              loadData := 0
              scalarWriteback := 0
              lifecycle := CommandLifecycle.ACCEPT
            }
          }

          is(CommandLifecycle.ACCEPT) {
            elemPhase := ElementPhase.IDLE
            when(command.kind === CommandKind.SET_VL) {
              scalarWriteback := B(0, 32 bits)
              scalarWriteback(vlWidth - 1 downto 0) := clampedRequestedVl.asBits
              lifecycle := CommandLifecycle.WRITEBACK_DRAIN
            } otherwise {
              lifecycle := CommandLifecycle.ACTIVE
              when(command.kind === CommandKind.LOAD) {
                elemPhase := ElementPhase.ISSUE_LOAD
              } otherwise {
                elemPhase := ElementPhase.READ_VS2
              }
            }
          }

          is(CommandLifecycle.ACTIVE) {
            when(!ignoresVl && !hasActiveElements) {
              elemPhase := ElementPhase.IDLE
              lifecycle := CommandLifecycle.WRITEBACK_DRAIN
            } otherwise {
              switch(elemPhase) {
                is(ElementPhase.IDLE) {
                  when(command.kind === CommandKind.LOAD) {
                    elemPhase := ElementPhase.ISSUE_LOAD
                  } otherwise {
                    elemPhase := ElementPhase.READ_VS2
                  }
                }

                is(ElementPhase.READ_VS2) {
                  when(
                    command.kind === CommandKind.STORE || command.kind === CommandKind.ARITH || command.kind === CommandKind.MACC ||
                      ignoresVl
                  ) {
                    operandVs2 := liveVs2Data
                  } otherwise {
                    operandVs2 := 0
                  }

                  when(ignoresVl) {
                    scalarWriteback := liveVs2Data.asSInt.resize(32).asBits
                    elemPhase := ElementPhase.IDLE
                    lifecycle := CommandLifecycle.WRITEBACK_DRAIN
                  } elsewhen (command.kind === CommandKind.STORE) {
                    elemPhase := ElementPhase.ISSUE_STORE
                  } elsewhen ((command.kind === CommandKind.ARITH || command.kind === CommandKind.MACC) &&
                    command.form === OperandForm.VV) {
                    elemPhase := ElementPhase.READ_VS1
                  } elsewhen (command.kind === CommandKind.MACC) {
                    elemPhase := ElementPhase.READ_VD
                  } otherwise {
                    elemPhase := ElementPhase.WRITE_VD
                  }
                }

                is(ElementPhase.READ_VS1) {
                  operandVs1 := liveVs1Data
                  when(command.kind === CommandKind.MACC) {
                    elemPhase := ElementPhase.READ_VD
                  } otherwise {
                    elemPhase := ElementPhase.WRITE_VD
                  }
                }

                is(ElementPhase.READ_VD) {
                  operandVd := liveVdData
                  elemPhase := ElementPhase.WRITE_VD
                }

                is(ElementPhase.WRITE_VD) {
                  laneCluster.vrf(dstAddr.laneIdx)(dstAddr.bankIdx)(dstAddr.slotIdx) := vectorWriteData
                  elemPhase := ElementPhase.ADVANCE
                }

                is(ElementPhase.ISSUE_LOAD) {
                  when(dBusAccess.cmd.ready) {
                    elemPhase := ElementPhase.WAIT_LOAD_RSP
                  }
                }

                is(ElementPhase.WAIT_LOAD_RSP) {
                  when(dBusAccess.rsp.valid) {
                    loadData := dBusAccess.rsp.data
                    elemPhase := ElementPhase.WRITE_VD
                  }
                }

                is(ElementPhase.ISSUE_STORE) {
                  when(dBusAccess.cmd.ready) {
                    elemPhase := ElementPhase.ADVANCE
                  }
                }

                is(ElementPhase.ADVANCE) {
                  elemPhase := ElementPhase.IDLE
                  when(lastActiveElem) {
                    lifecycle := CommandLifecycle.WRITEBACK_DRAIN
                  } otherwise {
                    elemIdx := (elemIdx + 1).resized
                    when(command.kind === CommandKind.LOAD) {
                      elemPhase := ElementPhase.ISSUE_LOAD
                    } otherwise {
                      elemPhase := ElementPhase.READ_VS2
                    }
                  }
                }
              }
            }
          }

          is(CommandLifecycle.WRITEBACK_DRAIN) {
            lifecycle := CommandLifecycle.COMPLETE
          }

          is(CommandLifecycle.COMPLETE) {
            elemPhase := ElementPhase.IDLE
            when(command.kind === CommandKind.SET_VL) {
              vl := clampedRequestedVl
            }

            when(command.writeRd) {
              when(execute.arbitration.isFiring || execute.arbitration.isRemoved) {
                clearCommandState()
              }
            } otherwise {
              clearCommandState()
            }
          }
        }
      }
    }

    execute plug new Area {
      val isVelaInstruction = execute.arbitration.isValid && execute.input(IS_VELA)
      val shouldHoldInExecute = isVelaInstruction && state.lifecycle =/= CommandLifecycle.COMPLETE && (execute.input(
        VELA_WRITE_RD
      ) || state.command.valid)

      when(shouldHoldInExecute) {
        execute.arbitration.haltItself := True
      }

      when(state.hostInterface.accept && !execute.input(VELA_WRITE_RD)) {
        // Let non-scalar-writeback Vela commands live in command registers so the
        // shared dBus path can drain the scalar pipeline and take ownership.
        execute.arbitration.removeIt := True
        decode.arbitration.haltItself := True
      }

      when(isVelaInstruction && execute.input(VELA_WRITE_RD)) {
        execute.output(REGFILE_WRITE_DATA) := state.scalarWriteback
      }
    }

    decode plug new Area {
      when(state.command.valid && !state.command.writeRd) {
        decode.arbitration.haltItself := True
      }
    }

    debugCommandValid = state.command.valid
    debugLifecycle = state.lifecycle.asBits
    debugVl = state.vl
    debugElemIdx = state.elemIdx
    debugCommandKind = state.command.kind.asBits
    debugCommandForm = state.command.form.asBits
    debugCommandArithOp = state.command.arithOp.asBits
    debugCurrentLane = state.sequencer.dstAddr.laneIdx
    debugCurrentBank = state.sequencer.dstAddr.bankIdx
    debugCurrentSlot = state.sequencer.dstAddr.slotIdx
    debugScalarWriteback = state.scalarWriteback
  }
}
