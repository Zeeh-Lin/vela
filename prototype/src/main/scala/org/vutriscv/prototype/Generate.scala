package org.vutriscv.prototype

import org.vutriscv.prototype.config._
import spinal.core._

object Generate {
  def main(args: Array[String]): Unit = {
    val cfg = PrototypeConfig()
    SpinalConfig(targetDirectory = "rtl").generateVerilog(new TensorPrototypeTop(cfg))
  }
}
