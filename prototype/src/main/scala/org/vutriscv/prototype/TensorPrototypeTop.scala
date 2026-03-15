package org.vutriscv.prototype

import org.vutriscv.prototype.config._
import org.vutriscv.prototype.hw._
import spinal.core._
import spinal.lib._

class TensorPrototypeTop(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val controlPorts = Vec(slave(ControlRegisterPort(cfg)), cfg.cluster.workers)
    val schedulerTask = slave(Stream(WorkerTask(cfg)))
    val workerBusy = out(Bits(cfg.cluster.workers bits))
    val workerDone = out(Bits(cfg.cluster.workers bits))
  }

  private val cluster = new WorkerCluster(cfg)

  cluster.io.controlPorts <> io.controlPorts
  cluster.io.schedulerTask <> io.schedulerTask

  io.workerBusy := cluster.io.workerStatus.map(_.busy).asBits
  io.workerDone := cluster.io.workerStatus.map(_.done).asBits
}
