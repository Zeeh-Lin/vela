# VelaPlugin v1 当前问题记录

## 1. 目的与范围

本文档记录当前 `hw/spinal/vela/VelaPlugin.scala` 原型中已经确认的设计问题与实现风险，
用于后续重构时统一问题定义与边界。

本文档不是 ISA 或 uArch 规范。

- ISA 语义仍以 `docs/spec/vela-isa-spec-v1.md` 为准
- 微架构意图仍以 `docs/spec/vela-uarch-spec-v1.md` 为准
- 本文档只描述当前 RTL 原型与目标意图之间的偏差

当前记录基于以下代码路径：

- `hw/spinal/vela/VelaPlugin.scala`
- `hw/spinal/vexriscv/plugin/VfuPlugin.scala`
- `hw/spinal/vexriscv/plugin/DBusSimplePlugin.scala`
- `hw/spinal/vexriscv/plugin/DBusCachedPlugin.scala`

## 2. 已确认问题

### 2.1 Lifecycle 被过度实现为逐拍状态机

uArch spec 中的 `idle / accept / active / writeback-drain / complete`
表示命令生命周期语义，不表示固定五个硬件周期。

但当前 RTL 中：

- `lifecycle` 被实现为 `Reg(CommandLifecycle())`
- 命令按 `IDLE -> ACCEPT -> ACTIVE -> WRITEBACK_DRAIN -> COMPLETE` 逐拍推进
- 因此许多原本只应表达“状态边界”的概念，变成了真实的周期级开销

结果是：

- 即使是很简单的向量命令，也至少会消耗多个额外拍
- `writeback-drain` 目前基本没有承载实际 drain 行为，更像是一个纯气泡状态

### 2.2 ElementPhase 过细，导致每个微步骤都变成真实拍数

当前 `elemPhase` 同样被实现为寄存器状态机，并配合以下寄存器推进：

- `operandVs2`
- `operandVs1`
- `operandVd`
- `loadData`
- `scalarWriteback`

这使得 `READ_VS2 / READ_VS1 / READ_VD / WRITE_VD / ADVANCE`
等阶段大多都会形成一拍一个的时序边界。

结果是：

- 普通算术命令按 element 串行推进时，会出现明显的“每个 phase 一拍”现象
- `vmacc`、`vld.v`、`vst.v` 的多拍特性被进一步放大
- 当前实现中的慢路径，更多是在“搬运中间寄存器”，而不是只为真实的资源等待付费

### 2.3 Vela 命令在 execute 阶段长期占住流水线

当前实现中，`execute` 对 Vela 指令会一直 `haltItself` 到 `COMPLETE`。

结果是：

- 当前 in-flight 的 Vela 命令会长期占住 `execute`
- scalar pipeline 不能在这段时间内继续推进该条 Vela 指令之后的工作
- 当前实现虽符合“单命令 in-flight”约束，但实现方式更接近“整条前端等待向量命令做完”

这也意味着：

- 当前命令的字段和标量输入，实际上已经被被卡住的 `execute` 阶段保存
- 现有 `command.*` 寄存器在不少场景下形成了重复保存

### 2.4 当前实现尚未让 2-lane baseline 产生吞吐收益

uArch spec 的 baseline 是 `2 lanes + lane-local VRF + shared LSU`，
目标是在保持轻量的前提下让 `2 lanes` 产生明确收益。

但当前 `VelaPlugin` 的 sequencer 仍按单个 `elemIdx` 串行推进：

- 一次只处理一个 element
- `laneIdx / bankIdx / slotIdx` 主要用于物理映射
- 尚未形成真正的双 lane 并行执行模板

结果是：

- 当前 RTL 更像“banked 存储布局原型”
- 还没有把 `2 lanes` 转化为可见吞吐优势

### 2.5 Store 完成语义存在实现风险

uArch spec 对 `vst.v` 的完成要求是：

- 最后一个 active element 的目标内存写入完成后，命令才能 `complete`

而当前 store 路径的推进方式更接近：

- `ISSUE_STORE` 看到 `dBusAccess.cmd.ready` 后就前进到下一个 element
- 最后一个 element 被接受后，命令很快进入 `WRITEBACK_DRAIN / COMPLETE`

这带来一个实现风险：

- 当前完成口径更像“最后一个 store 请求已被接收”
- 不一定严格等价于“最后一个 store 写入已经完成”

该问题是否在所有目标总线实现上都会暴露，还需要结合后续验证确认；
但从 RTL 结构上看，这里至少是一个需要明确收口的问题点。

## 3. 当前结论

当前 `VelaPlugin v1` 的主要问题，不是规范本身要求过慢，而是 RTL 原型把许多抽象状态、
微步骤和中间值都直接做成了逐拍寄存器推进，从而造成了额外的周期级阻塞。

可以把现状概括为：

- 生命周期状态被字面实现成真实拍数
- element 级微步骤被过度串行化
- `execute` 阶段被当前 Vela 命令长期占住
- `2 lanes` 目前主要体现在映射上，而不是吞吐上

## 4. 后续重构方向约束

本文档只记录问题，不在本次提交中实现修复。

当前已明确但暂缓的方向包括：

- 暂不在本轮直接引入真正的 2-lane 并行执行
- 暂不在本轮直接引入类似 `VfuPlugin` 的 fork-join 解耦模型
- 后续重构可优先考虑删减不必要的跨拍中间寄存器与纯气泡状态
- `vmacc` 与访存路径仍可继续保留为慢路径重点分析对象
