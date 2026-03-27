package vela

import spinal.core._
import vexriscv.plugin._
import vexriscv.{VexRiscv, VexRiscvConfig, plugin}

object GenVela extends App {
  def cpu() = {
    val lightVectorPlugin = new LightVectorPlugin(laneCount = 2, maxVectorLen = 8)
    val cpu = new VexRiscv(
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
          lightVectorPlugin,
          new YamlPlugin("hw/gen/cpu0.yaml")
        )
      )
    )

    cpu.rework {
      val lvDbgLastKind = out(UInt(LightVectorPlugin.KindWidth bits)).setName("lvDbgLastKind")
      val lvDbgLastBank = out(UInt(2 bits)).setName("lvDbgLastBank")
      val lvDbgLastOp = out(UInt(LightVectorPlugin.OpWidth bits)).setName("lvDbgLastOp")
      val lvDbgLastValid = out(Bool()).setName("lvDbgLastValid")
      val lvDbgLastFiring = out(Bool()).setName("lvDbgLastFiring")
      val lvDbgLastWriteAccepted = out(Bool()).setName("lvDbgLastWriteAccepted")
      val lvDbgLastReadAccepted = out(Bool()).setName("lvDbgLastReadAccepted")
      val lvDbgLastExecAccepted = out(Bool()).setName("lvDbgLastExecAccepted")
      val lvDbgLastWriteIndex = out(UInt(log2Up(lightVectorPlugin.maxVectorLen) max 1 bits)).setName("lvDbgLastWriteIndex")
      val lvDbgLastReadIndex = out(UInt(log2Up(lightVectorPlugin.maxVectorLen) max 1 bits)).setName("lvDbgLastReadIndex")
      val lvDbgLastRs1 = out(UInt(32 bits)).setName("lvDbgLastRs1")
      val lvDbgLastRs2 = out(UInt(32 bits)).setName("lvDbgLastRs2")
      val lvDbgLastReadData = out(Bits(32 bits)).setName("lvDbgLastReadData")
      val lvDbgVl = out(UInt(32 bits)).setName("lvDbgVl")
      val lvDbgBank0Lane0 = out(UInt(32 bits)).setName("lvDbgBank0Lane0")
      val lvDbgBank1Lane0 = out(UInt(32 bits)).setName("lvDbgBank1Lane0")
      val lvDbgBank2Lane0 = out(UInt(32 bits)).setName("lvDbgBank2Lane0")

      lvDbgLastKind := lightVectorPlugin.debugLastKind
      lvDbgLastBank := lightVectorPlugin.debugLastBank
      lvDbgLastOp := lightVectorPlugin.debugLastOp
      lvDbgLastValid := lightVectorPlugin.debugLastValid
      lvDbgLastFiring := lightVectorPlugin.debugLastFiring
      lvDbgLastWriteAccepted := lightVectorPlugin.debugLastWriteAccepted
      lvDbgLastReadAccepted := lightVectorPlugin.debugLastReadAccepted
      lvDbgLastExecAccepted := lightVectorPlugin.debugLastExecAccepted
      lvDbgLastWriteIndex := lightVectorPlugin.debugLastWriteIndex
      lvDbgLastReadIndex := lightVectorPlugin.debugLastReadIndex
      lvDbgLastRs1 := lightVectorPlugin.debugLastRs1
      lvDbgLastRs2 := lightVectorPlugin.debugLastRs2
      lvDbgLastReadData := lightVectorPlugin.debugLastReadData
      lvDbgVl := lightVectorPlugin.debugVlCsr
      lvDbgBank0Lane0 := lightVectorPlugin.debugVectorBanks(0)(0)
      lvDbgBank1Lane0 := lightVectorPlugin.debugVectorBanks(1)(0)
      lvDbgBank2Lane0 := lightVectorPlugin.debugVectorBanks(2)(0)
    }

    cpu
  }

  Config.spinal.generate(cpu().setDefinitionName("Vela"))
}
