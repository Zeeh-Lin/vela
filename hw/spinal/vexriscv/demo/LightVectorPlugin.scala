package vexriscv.demo

import spinal.core._
import vexriscv.plugin.{CsrInterface, Plugin}
import vexriscv.{DecoderService, Stageable, VexRiscv}

object LightVectorPlugin {
  val VSETVL_CSR = 0xB10
  val VSTATUS_CSR = 0xB11
  val VINFO_CSR = 0xB12

  // Use a dedicated funct7 range to avoid colliding with standard R-type ops such as ADD/SUB/MUL.
  val FunctWrite0 = 0x28
  val FunctWrite1 = 0x29
  val FunctWrite2 = 0x2A
  val FunctRead0 = 0x2C
  val FunctRead1 = 0x2D
  val FunctRead2 = 0x2E
  val FunctExecAdd = 0x30
  val FunctExecMul = 0x31
  val FunctExecMacc = 0x32
  val FunctExecDot = 0x33

  val KindWidth = 2
  val KindNone = 0
  val KindWrite = 1
  val KindRead = 2
  val KindExec = 3

  val OpWidth = 2
  val OpAdd = 0
  val OpMul = 1
  val OpMacc = 2
  val OpDot = 3

  def customOpcode(funct7: Int): MaskedLiteral = {
    val bits = String.format("%7s", Integer.toBinaryString(funct7)).replace(' ', '0')
    MaskedLiteral(s"${bits}----------000-----0001011")
  }
}

class LightVectorPlugin(val laneCount: Int = 2, val maxVectorLen: Int = 8) extends Plugin[VexRiscv] {
  import LightVectorPlugin._

  assert(laneCount > 0)
  assert(maxVectorLen > 0)

  var debugVlCsr: UInt = null
  var debugDoneSticky: Bool = null
  var debugVectorBanks: Vec[Vec[UInt]] = null
  var debugLastValid: Bool = null
  var debugLastFiring: Bool = null
  var debugLastKind: UInt = null
  var debugLastBank: UInt = null
  var debugLastOp: UInt = null
  var debugLastWriteIndex: UInt = null
  var debugLastReadIndex: UInt = null
  var debugLastWriteAccepted: Bool = null
  var debugLastReadAccepted: Bool = null
  var debugLastExecAccepted: Bool = null
  var debugLastReadData: Bits = null
  var debugLastRs1: UInt = null
  var debugLastRs2: UInt = null

  object VECTOR_KIND extends Stageable(UInt(KindWidth bits))
  object VECTOR_BANK extends Stageable(UInt(2 bits))
  object VECTOR_OP extends Stageable(UInt(OpWidth bits))

  override def setup(pipeline: VexRiscv): Unit = {
    import pipeline.config._

    val decoderService = pipeline.service(classOf[DecoderService])
    decoderService.addDefault(VECTOR_KIND, U(KindNone, KindWidth bits))
    decoderService.addDefault(VECTOR_BANK, U(0, 2 bits))
    decoderService.addDefault(VECTOR_OP, U(0, OpWidth bits))

    def addWrite(funct7: Int, bank: Int): Unit = {
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindWrite, KindWidth bits),
          VECTOR_BANK -> U(bank, 2 bits),
          RS1_USE -> True,
          RS2_USE -> True
        )
      )
    }

    def addRead(funct7: Int, bank: Int): Unit = {
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindRead, KindWidth bits),
          VECTOR_BANK -> U(bank, 2 bits),
          RS1_USE -> True,
          REGFILE_WRITE_VALID -> True,
          BYPASSABLE_EXECUTE_STAGE -> True,
          BYPASSABLE_MEMORY_STAGE -> True
        )
      )
    }

    def addExec(funct7: Int, op: Int): Unit = {
      decoderService.add(
        key = customOpcode(funct7),
        List(
          VECTOR_KIND -> U(KindExec, KindWidth bits),
          VECTOR_OP -> U(op, OpWidth bits),
          REGFILE_WRITE_VALID -> True
        )
      )
    }

    addWrite(funct7 = FunctWrite0, bank = 0)
    addWrite(funct7 = FunctWrite1, bank = 1)
    addWrite(funct7 = FunctWrite2, bank = 2)

    addRead(funct7 = FunctRead0, bank = 0)
    addRead(funct7 = FunctRead1, bank = 1)
    addRead(funct7 = FunctRead2, bank = 2)

    addExec(funct7 = FunctExecAdd, op = OpAdd)
    addExec(funct7 = FunctExecMul, op = OpMul)
    addExec(funct7 = FunctExecMacc, op = OpMacc)
    addExec(funct7 = FunctExecDot, op = OpDot)
  }

  override def build(pipeline: VexRiscv): Unit = {
    import pipeline._
    import pipeline.config._

    val indexWidth = log2Up(maxVectorLen)
    val vlWidth = log2Up(maxVectorLen + 1)

    val state = pipeline plug new Area {
      def mkBankCell() = {
        val cell = Reg(UInt(32 bits)) init (0)
        cell.addAttribute(Verilator.public)
        cell
      }

      val vectorBanks = Vec.fill(3)(Vec.fill(maxVectorLen)(mkBankCell()))

      val vlDefault = math.min(maxVectorLen, 4)
      val vlCsr = Reg(UInt(32 bits)) init (vlDefault)
      val doneSticky = Reg(Bool()) init (False)
      vlCsr.addAttribute(Verilator.public)
      doneSticky.addAttribute(Verilator.public)

      val dbgLastValid = Reg(Bool()) init (False)
      val dbgLastFiring = Reg(Bool()) init (False)
      val dbgLastKind = Reg(UInt(KindWidth bits)) init (0)
      val dbgLastBank = Reg(UInt(2 bits)) init (0)
      val dbgLastOp = Reg(UInt(OpWidth bits)) init (0)
      val dbgLastWriteIndex = Reg(UInt(indexWidth max 1 bits)) init (0)
      val dbgLastReadIndex = Reg(UInt(indexWidth max 1 bits)) init (0)
      val dbgLastWriteAccepted = Reg(Bool()) init (False)
      val dbgLastReadAccepted = Reg(Bool()) init (False)
      val dbgLastExecAccepted = Reg(Bool()) init (False)
      val dbgLastReadData = Reg(Bits(32 bits)) init (0)
      val dbgLastRs1 = Reg(UInt(32 bits)) init (0)
      val dbgLastRs2 = Reg(UInt(32 bits)) init (0)

      Seq(
        dbgLastValid,
        dbgLastFiring,
        dbgLastKind,
        dbgLastBank,
        dbgLastOp,
        dbgLastWriteIndex,
        dbgLastReadIndex,
        dbgLastWriteAccepted,
        dbgLastReadAccepted,
        dbgLastExecAccepted,
        dbgLastReadData,
        dbgLastRs1,
        dbgLastRs2
      ).foreach(_.addAttribute(Verilator.public))

      def effectiveVlFrom(raw: UInt): UInt = {
        val clamped = UInt(vlWidth bits)
        clamped := raw(vlWidth - 1 downto 0).resized
        when(raw > U(maxVectorLen, 32 bits)) {
          clamped := U(maxVectorLen, vlWidth bits)
        }
        clamped
      }

      val csrService = pipeline.service(classOf[CsrInterface])
      csrService.rw(VSETVL_CSR, vlCsr)

      val status = Bits(32 bits)
      status := 0
      status(1) := doneSticky
      status(15 downto 8) := B(laneCount, 8 bits)
      status(23 downto 16) := effectiveVlFrom(vlCsr).asBits.resized
      csrService.r(VSTATUS_CSR, status)
      csrService.onRead(VSTATUS_CSR) {
        doneSticky := False
      }
      csrService.onWrite(VSTATUS_CSR) {
        doneSticky := False
      }

      val info = Bits(32 bits)
      info := 0
      info(7 downto 0) := B(maxVectorLen, 8 bits)
      info(15 downto 8) := B(laneCount, 8 bits)
      info(23 downto 16) := B(32, 8 bits)
      csrService.r(VINFO_CSR, info)
    }

    debugVlCsr = state.vlCsr
    debugDoneSticky = state.doneSticky
    debugVectorBanks = state.vectorBanks
    debugLastValid = state.dbgLastValid
    debugLastFiring = state.dbgLastFiring
    debugLastKind = state.dbgLastKind
    debugLastBank = state.dbgLastBank
    debugLastOp = state.dbgLastOp
    debugLastWriteIndex = state.dbgLastWriteIndex
    debugLastReadIndex = state.dbgLastReadIndex
    debugLastWriteAccepted = state.dbgLastWriteAccepted
    debugLastReadAccepted = state.dbgLastReadAccepted
    debugLastExecAccepted = state.dbgLastExecAccepted
    debugLastReadData = state.dbgLastReadData
    debugLastRs1 = state.dbgLastRs1
    debugLastRs2 = state.dbgLastRs2

    execute plug new Area {
      val rs1 = execute.input(RS1).asUInt
      val rs2 = execute.input(RS2).asUInt

      val isWrite = execute.input(VECTOR_KIND) === U(KindWrite, KindWidth bits)
      val isRead = execute.input(VECTOR_KIND) === U(KindRead, KindWidth bits)
      val isExec = execute.input(VECTOR_KIND) === U(KindExec, KindWidth bits)

      val writeIndex = if (indexWidth == 0) U(0, 1 bits) else rs2(indexWidth - 1 downto 0)
      val readIndex = if (indexWidth == 0) U(0, 1 bits) else rs1(indexWidth - 1 downto 0)

      val effectiveVl = state.effectiveVlFrom(state.vlCsr)
      val dotContrib = Vec.fill(maxVectorLen)(UInt(32 bits))
      dotContrib.foreach(_ := 0)
      val readData = state.vectorBanks(execute.input(VECTOR_BANK))(readIndex).asBits
      for (index <- 0 until maxVectorLen) {
        when(U(index, vlWidth bits) < effectiveVl) {
          dotContrib(index) := (state.vectorBanks(0)(index) * state.vectorBanks(1)(index)).resized
        }
      }
      val dotResult = dotContrib.reduceLeft((left, right) => (left + right).resized)

      state.dbgLastValid := execute.arbitration.isValid
      state.dbgLastFiring := execute.arbitration.isFiring
      state.dbgLastKind := execute.input(VECTOR_KIND)
      state.dbgLastBank := execute.input(VECTOR_BANK)
      state.dbgLastOp := execute.input(VECTOR_OP)
      state.dbgLastWriteIndex := writeIndex.resized
      state.dbgLastReadIndex := readIndex.resized
      state.dbgLastWriteAccepted := False
      state.dbgLastReadAccepted := False
      state.dbgLastExecAccepted := False
      state.dbgLastReadData := readData
      state.dbgLastRs1 := rs1
      state.dbgLastRs2 := rs2

      when(execute.arbitration.isValid && isWrite) {
        when(rs2 < effectiveVl.resized) {
          state.vectorBanks(execute.input(VECTOR_BANK))(writeIndex) := rs1
          state.dbgLastWriteAccepted := True
        }
      }

      when(execute.arbitration.isValid && isRead) {
        execute.output(REGFILE_WRITE_DATA) := readData
        state.dbgLastReadAccepted := True
      }

      when(execute.arbitration.isValid && isExec) {
        state.dbgLastExecAccepted := True
        for (index <- 0 until maxVectorLen) {
          when(U(index, vlWidth bits) < effectiveVl) {
            val src0 = state.vectorBanks(0)(index)
            val src1 = state.vectorBanks(1)(index)
            val dst = state.vectorBanks(2)(index)
            val mul = (src0 * src1).resized

            switch(execute.input(VECTOR_OP)) {
              is(U(OpAdd, OpWidth bits)) {
                state.vectorBanks(2)(index) := (src0 + src1).resized
              }
              is(U(OpMul, OpWidth bits)) {
                state.vectorBanks(2)(index) := mul
              }
              is(U(OpMacc, OpWidth bits)) {
                state.vectorBanks(2)(index) := (dst + mul).resized
              }
            }
          }
        }
      }

      when(execute.arbitration.isFiring && isExec) {
        state.doneSticky := True
      }

      when(execute.arbitration.isValid && isExec) {
        execute.output(REGFILE_WRITE_DATA) := Mux(
          execute.input(VECTOR_OP) === U(OpDot, OpWidth bits),
          dotResult.asBits,
          B(0, 32 bits)
        )
      }
    }
  }
}
