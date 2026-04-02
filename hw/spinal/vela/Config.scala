package vela

import spinal.core._
import spinal.core.sim._

object Config {
  def spinal = SpinalConfig(
    mode = Verilog,
    targetDirectory = "hw/gen",
    defaultConfigForClockDomains = ClockDomainConfig(
      resetActiveLevel = HIGH
    ),
    onlyStdLogicVectorAtTopLevelIo = false,
    genLineComments = true,
    headerWithDate = true
  )

  def sim = SimConfig.withConfig(spinal).withFstWave
}
