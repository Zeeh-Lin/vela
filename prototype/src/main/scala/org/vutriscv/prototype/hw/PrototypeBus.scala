package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._
import spinal.lib._

object VectorOpcode extends SpinalEnum(binarySequential) {
  val idle, dotI8, dotI16, axpyI16 = newElement()
}

case class VectorCommand(cfg: PrototypeConfig) extends Bundle {
  val opcode = VectorOpcode()
  val srcA = UInt(log2Up(cfg.scratchpad.depthWords) bits)
  val srcB = UInt(log2Up(cfg.scratchpad.depthWords) bits)
  val dst = UInt(log2Up(cfg.scratchpad.depthWords) bits)
  val length = UInt(log2Up(cfg.vector.maxVectorLength + 1) bits)
  val stride = UInt(8 bits)
  val immediate = SInt(cfg.vector.elementWidth bits)
}

case class VectorStatus(cfg: PrototypeConfig) extends Bundle {
  val busy = Bool()
  val done = Bool()
  val error = Bool()
  val retiredOps = UInt(32 bits)
}

case class ScratchpadPort(cfg: PrototypeConfig) extends Bundle with IMasterSlave {
  val enable = Bool()
  val write = Bool()
  val address = UInt(log2Up(cfg.scratchpad.depthWords) bits)
  val writeData = Bits(cfg.scratchpad.dataWidth bits)
  val readData = Bits(cfg.scratchpad.dataWidth bits)

  override def asMaster(): Unit = {
    out(enable, write, address, writeData)
    in(readData)
  }
}

case class ControlRegisterPort(cfg: PrototypeConfig) extends Bundle with IMasterSlave {
  val writeEnable = Bool()
  val writeAddress = UInt(4 bits)
  val writeData = Bits(32 bits)
  val readEnable = Bool()
  val readAddress = UInt(4 bits)
  val readData = Bits(32 bits)

  override def asMaster(): Unit = {
    out(writeEnable, writeAddress, writeData, readEnable, readAddress)
    in(readData)
  }
}

case class WorkerTask(cfg: PrototypeConfig) extends Bundle {
  val workerId = UInt(log2Up(cfg.cluster.workers max 2) bits)
  val command = VectorCommand(cfg)
}
