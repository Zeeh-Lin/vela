package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._
import spinal.lib._

class ControlRegisterFile(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val bus = slave(ControlRegisterPort(cfg))
    val command = master(Stream(VectorCommand(cfg)))
    val statusIn = in(VectorStatus(cfg))
  }

  private val cmd = Reg(VectorCommand(cfg)) init(VectorCommand(cfg).getZero)
  private val pending = Reg(Bool()) init(False)
  private val readData = Bits(32 bits)

  when(io.bus.writeEnable) {
    switch(io.bus.writeAddress) {
      is(U"4'h0") { cmd.opcode.assignFromBits(io.bus.writeData(1 downto 0)) }
      is(U"4'h1") { cmd.srcA := io.bus.writeData(log2Up(cfg.scratchpad.depthWords) - 1 downto 0).asUInt }
      is(U"4'h2") { cmd.srcB := io.bus.writeData(log2Up(cfg.scratchpad.depthWords) - 1 downto 0).asUInt }
      is(U"4'h3") { cmd.dst := io.bus.writeData(log2Up(cfg.scratchpad.depthWords) - 1 downto 0).asUInt }
      is(U"4'h4") { cmd.length := io.bus.writeData(log2Up(cfg.vector.maxVectorLength + 1) - 1 downto 0).asUInt }
      is(U"4'h5") { cmd.stride := io.bus.writeData(7 downto 0).asUInt }
      is(U"4'h6") { cmd.immediate := io.bus.writeData(cfg.vector.elementWidth - 1 downto 0).asSInt }
      is(U"4'h7") { pending := True }
    }
  }

  when(io.command.fire) {
    pending := False
  }

  readData := B(0, 32 bits)
  switch(io.bus.readAddress) {
    is(U"4'h0") { readData := io.statusIn.busy ## io.statusIn.done ## io.statusIn.error ## B(0, 29 bits) }
    is(U"4'h1") { readData := io.statusIn.retiredOps.asBits }
  }

  io.bus.readData := readData
  io.command.valid := pending
  io.command.payload := cmd
}
