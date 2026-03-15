package org.vutriscv.prototype.hw

import org.vutriscv.prototype.config._
import spinal.core._
import spinal.lib._

class VectorCoprocessor(cfg: PrototypeConfig) extends Component {
  val io = new Bundle {
    val command = slave(Stream(VectorCommand(cfg)))
    val status = out(VectorStatus(cfg))
    val scratchpadA = master(ScratchpadPort(cfg))
    val scratchpadB = master(ScratchpadPort(cfg))
  }

  private val active = Reg(Bool()) init(False)
  private val done = Reg(Bool()) init(False)
  private val error = Reg(Bool()) init(False)
  private val retiredOps = Reg(UInt(32 bits)) init(0)
  private val counter = Reg(UInt(log2Up(cfg.vector.maxVectorLength + 1) bits)) init(0)
  private val current = Reg(VectorCommand(cfg)) init(VectorCommand(cfg).getZero)
  private val accumulator = Reg(SInt(cfg.vector.accumWidth bits)) init(0)
  private val sampleA = io.scratchpadA.readData(15 downto 0).asSInt.resize(cfg.vector.accumWidth)
  private val sampleB = io.scratchpadB.readData(15 downto 0).asSInt.resize(cfg.vector.accumWidth)

  io.command.ready := !active

  io.scratchpadA.enable := False
  io.scratchpadA.write := False
  io.scratchpadA.address := 0
  io.scratchpadA.writeData := 0
  io.scratchpadB.enable := False
  io.scratchpadB.write := False
  io.scratchpadB.address := 0
  io.scratchpadB.writeData := 0

  when(io.command.fire) {
    current := io.command.payload
    done := False
    error := False
    counter := 0
    accumulator := 0
    when(io.command.payload.length === 0) {
      active := False
      done := True
      error := True
    } otherwise {
      active := True
    }
  }

  when(active) {
    io.scratchpadA.enable := True
    io.scratchpadA.address := current.srcA + counter.resized
    io.scratchpadB.enable := True
    io.scratchpadB.address := current.srcB + counter.resized

    switch(current.opcode) {
      is(VectorOpcode.dotI16) {
        accumulator := accumulator + (sampleA * sampleB)
      }
      is(VectorOpcode.axpyI16) {
        accumulator := accumulator + sampleA + current.immediate.resize(cfg.vector.accumWidth)
      }
      is(VectorOpcode.dotI8) {
        val loA = io.scratchpadA.readData(7 downto 0).asSInt.resize(cfg.vector.accumWidth)
        val loB = io.scratchpadB.readData(7 downto 0).asSInt.resize(cfg.vector.accumWidth)
        val hiA = io.scratchpadA.readData(15 downto 8).asSInt.resize(cfg.vector.accumWidth)
        val hiB = io.scratchpadB.readData(15 downto 8).asSInt.resize(cfg.vector.accumWidth)
        accumulator := accumulator + (loA * loB) + (hiA * hiB)
      }
      default {
        error := True
      }
    }

    when(counter === current.length - 1) {
      active := False
      done := True
      retiredOps := retiredOps + 1
      io.scratchpadA.write := True
      io.scratchpadA.address := current.dst
      io.scratchpadA.writeData := accumulator.asBits.resized
    } otherwise {
      counter := counter + 1
    }
  } otherwise {
    done := False
  }

  io.status.busy := active
  io.status.done := done
  io.status.error := error
  io.status.retiredOps := retiredOps
}
