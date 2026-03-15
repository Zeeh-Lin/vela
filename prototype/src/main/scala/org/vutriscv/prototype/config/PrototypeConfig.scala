package org.vutriscv.prototype.config

case class VectorConfig(
    lanes: Int = 8,
    elementWidth: Int = 16,
    accumWidth: Int = 32,
    maxVectorLength: Int = 256
)

case class ScratchpadConfig(
    dataWidth: Int = 32,
    depthWords: Int = 1024
)

case class ClusterConfig(
    workers: Int = 4,
    taskQueueDepth: Int = 4
)

case class PrototypeConfig(
    vector: VectorConfig = VectorConfig(),
    scratchpad: ScratchpadConfig = ScratchpadConfig(),
    cluster: ClusterConfig = ClusterConfig()
)
