package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._
import spinal.lib._

class WorkerTile(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val control = slave(ControlRegisterPort(cfg))
    val task = slave(Stream(VectorCommand(cfg)))
    val status = out(VectorStatus(cfg))
  }

  private val regs = new ControlRegisterFile(cfg)
  private val engine = new VectorCoprocessor(cfg)
  private val scratchpad = new Scratchpad(cfg)
  private val taskArbiter = StreamArbiterFactory.roundRobin.noLock.onArgs(
    regs.io.command,
    io.task
  )

  regs.io.bus <> io.control
  regs.io.statusIn := engine.io.status

  taskArbiter >> engine.io.command
  io.status := engine.io.status

  engine.io.scratchpadA <> scratchpad.io.portA
  engine.io.scratchpadB <> scratchpad.io.portB
}
