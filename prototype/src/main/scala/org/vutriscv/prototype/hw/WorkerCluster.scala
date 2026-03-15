package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._
import spinal.lib._

class WorkerCluster(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val controlPorts = Vec(slave(ControlRegisterPort(cfg)), cfg.cluster.workers)
    val schedulerTask = slave(Stream(WorkerTask(cfg)))
    val workerStatus = out(Vec(VectorStatus(cfg), cfg.cluster.workers))
  }

  private val workers = Array.fill(cfg.cluster.workers)(new WorkerTile(cfg))
  private val taskStreams = Vec(Stream(VectorCommand(cfg)), cfg.cluster.workers)

  for ((worker, index) <- workers.zipWithIndex) {
    worker.io.control <> io.controlPorts(index)
    worker.io.task << taskStreams(index)
    io.workerStatus(index) := worker.io.status
    taskStreams(index).valid := io.schedulerTask.valid && io.schedulerTask.payload.workerId === index
    taskStreams(index).payload := io.schedulerTask.payload.command
  }

  io.schedulerTask.ready := taskStreams(io.schedulerTask.payload.workerId).ready
}
