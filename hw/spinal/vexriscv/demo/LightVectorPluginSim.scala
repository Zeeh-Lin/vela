package vexriscv.demo

import spinal.core._
import spinal.core.sim._
import vexriscv._
import vexriscv.plugin._
import vexriscv.{VexRiscv, VexRiscvConfig, plugin}

object LightVectorPluginSim extends App {
  import LightVectorPlugin._

  class LightVectorCpuWithProbe extends VexRiscv(
        config = VexRiscvConfig(
          plugins = List(
            new CsrPlugin(CsrPluginConfig.small),
            new IBusSimplePlugin(
              resetVector = 0x00000000L,
              cmdForkOnSecondStage = false,
              cmdForkPersistence = false,
              prediction = NONE,
              catchAccessFault = false,
              compressedGen = false
            ),
            new DBusSimplePlugin(
              catchAddressMisaligned = false,
              catchAccessFault = false
            ),
            new DecoderSimplePlugin(
              catchIllegalInstruction = false
            ),
            new RegFilePlugin(
              regFileReadyKind = plugin.SYNC,
              zeroBoot = false
            ),
            new IntAluPlugin,
            new SrcPlugin(
              separatedAddSub = false,
              executeInsertion = false
            ),
            new FullBarrelShifterPlugin,
            new HazardSimplePlugin(
              bypassExecute = true,
              bypassMemory = true,
              bypassWriteBack = true,
              bypassWriteBackBuffer = true,
              pessimisticUseSrc = false,
              pessimisticWriteRegFile = false,
              pessimisticAddressMatch = false
            ),
            new BranchPlugin(
              earlyBranch = false,
              catchAddressMisaligned = false
            ),
            new LightVectorPlugin(laneCount = 2, maxVectorLen = 8)
          )
        )
      ) {

    val iBusPlugin = config.get(classOf[IBusSimplePlugin])
    val dBusPlugin = config.get(classOf[DBusSimplePlugin])
    val lightVectorPlugin = config.get(classOf[LightVectorPlugin])

    def iBus = iBusPlugin.iBus
    def dBus = dBusPlugin.dBus

    val probeWriteBackValid = out(Bool())
    val probeWriteBackAddress = out(UInt(5 bits))
    val probeWriteBackData = out(Bits(32 bits))

    probeWriteBackValid := writeBack.arbitration.isFiring && writeBack.output(config.REGFILE_WRITE_VALID)
    probeWriteBackAddress := writeBack.output(config.INSTRUCTION)(11 downto 7).asUInt
    probeWriteBackData := writeBack.output(config.REGFILE_WRITE_DATA)
  }

  private def rType(funct7: Int, rs2: Int, rs1: Int, funct3: Int, rd: Int, opcode: Int): BigInt = {
    ((BigInt(funct7) & 0x7f) << 25) |
      ((BigInt(rs2) & 0x1f) << 20) |
      ((BigInt(rs1) & 0x1f) << 15) |
      ((BigInt(funct3) & 0x7) << 12) |
      ((BigInt(rd) & 0x1f) << 7) |
      (BigInt(opcode) & 0x7f)
  }

  private def addi(rd: Int, rs1: Int, imm: Int): BigInt = {
    (((BigInt(imm) & 0xfff) << 20) |
      ((BigInt(rs1) & 0x1f) << 15) |
      (BigInt(rd & 0x1f) << 7) |
      0x13) & 0xffffffffL
  }

  private def vwrite0(rs: Int, idx: Int): BigInt = rType(FunctWrite0, idx, rs, 0, 0, 0x0b)
  private def vwrite1(rs: Int, idx: Int): BigInt = rType(FunctWrite1, idx, rs, 0, 0, 0x0b)
  private def vread0(rd: Int, idx: Int): BigInt = rType(FunctRead0, 0, idx, 0, rd, 0x0b)
  private def vread1(rd: Int, idx: Int): BigInt = rType(FunctRead1, 0, idx, 0, rd, 0x0b)

  private val program = Vector(
    addi(10, 0, 1),
    addi(11, 0, 0),
    vwrite0(10, 11),
    vread0(12, 11),
    addi(13, 0, 10),
    vwrite1(13, 11),
    vread1(14, 11),
    addi(0, 0, 0)
  )

  private def readWord(words: Vector[BigInt], address: BigInt): BigInt = {
    val wordIndex = (address / 4).toInt
    if (wordIndex >= 0 && wordIndex < words.length) words(wordIndex) else BigInt("00000013", 16)
  }

  SimConfig.compile(new LightVectorCpuWithProbe).doSim { dut =>
    dut.clockDomain.forkStimulus(period = 10)

    dut.iBus.rsp.valid #= false
    dut.iBus.rsp.inst #= 0
    dut.iBus.rsp.error #= false
    dut.dBus.cmd.ready #= true
    dut.dBus.rsp.ready #= false
    dut.dBus.rsp.error #= false
    dut.dBus.rsp.data #= 0

    fork {
      while (true) {
        dut.clockDomain.waitSampling()
        dut.iBus.rsp.valid #= dut.iBus.cmd.valid.toBoolean
        dut.iBus.rsp.inst #= readWord(program, dut.iBus.cmd.pc.toBigInt)
        dut.iBus.rsp.error #= false
      }
    }

    var sawRead0Writeback = false
    var sawRead1Writeback = false

    for (_ <- 0 until 80) {
      dut.clockDomain.waitSampling()

      if (!sawRead0Writeback && dut.probeWriteBackValid.toBoolean && dut.probeWriteBackAddress.toInt == 12) {
        assert(dut.probeWriteBackData.toBigInt == 1, "VREAD0 writeback should return bank0[0] = 1")
        sawRead0Writeback = true
      }

      if (!sawRead1Writeback && dut.probeWriteBackValid.toBoolean && dut.probeWriteBackAddress.toInt == 14) {
        assert(dut.probeWriteBackData.toBigInt == 10, "VREAD1 writeback should return bank1[0] = 10")
        sawRead1Writeback = true
      }
    }

    assert(sawRead0Writeback, "Did not observe VREAD0 writeback to x12")
    assert(sawRead1Writeback, "Did not observe VREAD1 writeback to x14")
  }
}
