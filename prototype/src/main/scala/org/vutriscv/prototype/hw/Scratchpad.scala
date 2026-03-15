package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._

class Scratchpad(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val portA = slave(ScratchpadPort(cfg))
    val portB = slave(ScratchpadPort(cfg))
  }

  private val mem = Mem(Bits(cfg.scratchpad.dataWidth bits), cfg.scratchpad.depthWords)

  io.portA.readData := mem.readSync(
    address = io.portA.address,
    enable = io.portA.enable && !io.portA.write
  )
  when(io.portA.enable && io.portA.write) {
    mem.write(io.portA.address, io.portA.writeData)
  }

  io.portB.readData := mem.readSync(
    address = io.portB.address,
    enable = io.portB.enable && !io.portB.write
  )
  when(io.portB.enable && io.portB.write) {
    mem.write(io.portB.address, io.portB.writeData)
  }
}
