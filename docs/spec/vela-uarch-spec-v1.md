# Vela uArch Spec v1

## 1. Scope and Status

本文档定义 Vela 第一版单实例向量协处理器的微架构规范，服务于
[`vela-isa-spec-v1.md`](./vela-isa-spec-v1.md) 已冻结的软件可见语义。

本文档覆盖：

- 单实例 Vela 的顶层模块划分
- 命令生命周期与完成口径
- lane、VRF、bank 和 LSU 的组织方式
- 各类核心指令在微架构上的执行模板

本文档不覆盖：

- 多实例 orchestration
- 平台管理 CSR、实例选择、调度策略
- 具体 opcode/funct 编码
- 精确异常、复杂错误恢复和回滚
- 固定周期数或固定吞吐承诺

本文档是 Vela v1 的正式微架构规范，用于指导后续 RTL 设计与验证。

## 2. Design Goals and Non-Goals

Vela v1 的目标是：

- 做成由 scalar core 驱动的轻量向量协处理器
- 在保持轻量的前提下，让 `2 lanes + shared LSU` 产生明确收益
- 先把单实例做成结构清晰、易验证、可复制的向量处理砖块
- 为未来多实例张量化调度保留自然演进方向，但不把该层能力写入 v1

Vela v1 的明确非目标是：

- 做成完整 RVV CPU
- 做成高并发、高带宽、深队列向量后端
- 引入复杂 scoreboard、operand queue、write-back queue
- 支持多条向量命令并发 in-flight
- 支持 stride、gather、scatter、mask、reduction
- 支持精确异常、复杂 fault reporting 或复杂恢复机制

## 3. Relationship to ISA and Platform

### 3.1 Relationship to ISA

`vela-isa-spec-v1` 定义的是单实例软件可见语义；本文档定义的是该语义的单实例微架构落地方式。

ISA 与 uArch 的分层要求如下：

- ISA 只回答软件能看到什么
- uArch 只回答如何组织单实例内部结构并满足 ISA
- 不允许用当前 RTL 原型细节反向定义 ISA

### 3.2 Relationship to Future Platform Integration

Vela v1 采用严格分层的混合型 host interface 原则：

- Vela ISA 继续保持指令式单实例向量语义
- 多实例 orchestration 留给后续 platform / integration spec

因此，本文档不强制引入软件可见的平台管理 CSR。

本文档允许实现内部存在微架构级 `issue`、`accept`、`busy`、`complete` 等概念，但这些概念不等价于软件可见 CSR。

## 4. Understanding Summary

- Vela v1 是单实例轻量向量协处理器，而不是完整 RVV CPU。
- v1 的长期演进方向是多实例可复制，但本文档只定义单实例。
- v1 内部采用解耦命令型思路，但同一时刻只允许 `1` 条 in-flight 命令。
- v1 的推荐 baseline 为 `2 lanes + lane-local VRF + per-lane 2-bank + shared LSU`。
- 这里的 `2 lanes` 指整个单实例 Vela / 整个 VRF 共享一组 `2-lane Lane Cluster`，而不是每个架构向量寄存器各自拥有 `2 lanes`。
- 软件侧使用架构坐标 `(vRegIdx, elemIdx)`，物理侧使用 `(laneIdx, bankIdx, slotIdx)`；二者通过固定映射转换。
- bank 冲突由 sequencer 串行化解决，不引入复杂动态冲突吸收逻辑。
- 命令完成采用写回完成型，`vmacc` 在 uArch 上视为特殊多拍算子。

## 5. Assumptions

- 软件满足 `vela-isa-spec-v1` 中定义的前置条件。
- v1 只写必需内容，不为未来多实例平台管理预留复杂软件接口。
- v1 不承诺具体 cycle 数，只承诺结构与完成边界。
- v1 的具体 host 接法可因实现而异，但必须满足本文档定义的命令边界和完成语义。

## 6. Top-Level Architecture

Vela v1 单实例由以下模块组成：

对应框图见 [`vela-uarch-block-diagram-v1.drawio`](./vela-uarch-block-diagram-v1.drawio)。

- `Host Interface`
- `Command Register`
- `Sequencer`
- `Lane Cluster`
- `Shared LSU`

### 6.1 Host Interface

`Host Interface` 负责接收当前实现中的单实例 Vela 命令请求，并完成最小字段提取。

该接口至少需要向内部提供：

- 指令类别
- `vd`、`vs1`、`vs2`
- 标量源信息
- `vl`
- 对 `vld.v` / `vst.v` 必需的基址信息

### 6.2 Command Register

`Command Register` 用于保存当前唯一一条 in-flight 命令的全部必要状态。

由于 v1 限制为 `1` 条 in-flight 命令，因此本文档不要求命令队列。

### 6.3 Sequencer

`Sequencer` 是整个 Vela v1 的中心控制模块。

它负责：

- 维护命令生命周期状态
- 跟踪当前命令的执行进度
- 把向量命令拆解成微步骤
- 以保守调度方式避免 bank 冲突
- 统一驱动 `Lane Cluster` 与 `Shared LSU`
- 判定命令何时进入 `writeback-drain`
- 判定命令何时满足 `complete`

### 6.4 Lane Cluster

`Lane Cluster` 由两个对称 lane 组成：

这两个 lane 是单实例 Vela 内部唯一的一组共享 lane 执行/存储切片，服务整个 VRF 与当前唯一一条 in-flight 命令；本文档不采用“每个 `v0..v7` 各自拥有一组私有 lane”的组织方式。在物理坐标系中，它们共同构成实例内全局 `laneIdx` 命名空间。

- `lane0`
- `lane1`

每个 lane 包含：

- `Lane Control Slice`
- `Lane VRF Slice`
- `Lane Arithmetic Path`

### 6.5 Shared LSU

`Shared LSU` 是 v1 中唯一的向量访存执行体。

它负责：

- `vld.v`
- `vst.v`

它不负责：

- stride
- gather
- scatter
- 复杂访存并发

## 7. Single-Command Model

Vela v1 采用单命令模型：

- 任一时刻最多只允许 `1` 条向量命令处于 in-flight 状态
- 新命令必须等待当前命令 `complete` 后才能被接受

该模型的目的在于：

- 压低控制复杂度
- 避免复杂 scoreboard
- 让 sequencer 成为唯一全局控制点
- 为后续更高并发版本保留清晰的演进路径

## 8. Command Lifecycle

Vela v1 的命令生命周期固定为五个阶段：

- `idle`
- `accept`
- `active`
- `writeback-drain`
- `complete`

这些阶段表示命令状态，不表示固定五个硬件周期。

### 8.1 `idle`

当前无活动命令。

### 8.2 `accept`

`Host Interface` 接收新命令，`Command Register` 锁存该命令所需状态。

### 8.3 `active`

`Sequencer` 正在驱动 lane 或 LSU 执行当前命令的主体微步骤。

### 8.4 `writeback-drain`

当前命令的主体执行已结束，但最终软件可见结果仍在落地过程中，例如：

- 结果尚未全部写回目标 VRF
- 最后几个访存写入尚未全部完成

### 8.5 `complete`

当前命令的软件可见结果已全部落到目标位置。

`complete` 的定义采用写回完成型：

- 算术类命令：结果已写入目标 VRF
- `vld.v`：所有 active elements 已写入目标 VRF
- `vst.v`：所有 active elements 的目标内存写入已完成

## 9. Lane, VRF, and Bank Organization

### 9.1 Two Coordinate Systems

Vela v1 在描述向量存储与数据搬运时，明确区分两套坐标系：

- 架构坐标系 `(vRegIdx, elemIdx)`
- 物理坐标系 `(laneIdx, bankIdx, slotIdx)`

其中：

- `vRegIdx` 表示架构向量寄存器索引，对应 `v0` 到 `v7`
- `elemIdx` 表示给定架构向量寄存器内的元素索引，范围为 `0 .. maxVectorLen - 1`
- `laneIdx` 表示单实例 Vela 共享 `Lane Cluster` 中的 lane 索引，是实例内全局概念
- `bankIdx` 表示所选 lane 的 `VRF Slice` 内的 bank 索引，是 lane 内局部概念
- `slotIdx` 表示所选 bank 内的物理槽位索引，是 bank 内局部概念

这两套坐标系的职责不同：

- `(vRegIdx, elemIdx)` 用于 ISA、软件和 host scalar core 理解“哪个架构寄存器的哪个元素”
- `(laneIdx, bankIdx, slotIdx)` 用于 lane/bank 调度和 VRF 物理存储定位

本文档的核心坐标只保留 `vRegIdx`、`elemIdx`、`laneIdx`、`bankIdx`、`slotIdx` 这五个变量。为表达坐标变换，允许引入少量辅助量，但这些辅助量只用于布局与推导，不构成新的对外坐标概念。

实现可以采用任何等价的内部索引或地址计算方式，只要最终得到的架构坐标到物理坐标变换结果符合本节定义。

本文档中，只有整个三元组 `(laneIdx, bankIdx, slotIdx)` 才构成单实例内唯一的物理定位；`bankIdx` 和 `slotIdx` 本身都不是跨整个实例的全局编号。

### 9.2 Shared VRF Organization

Vela ISA 的架构寄存器为 `v0` 到 `v7`。

在 uArch 上，这些架构寄存器共同映射到单个全局 `2-lane Lane Cluster` 的本地 VRF slice 中。

也就是说，本文档的 baseline 是“整个 VRF 由 `2` 个 lane 共同承载”，而不是“每个架构向量寄存器各自拥有 `2` 个 lane”。

在 v1 baseline 中：

```text
laneCount = 2
bankCountPerLane = 2
```

每个 lane 持有本地 `VRF Slice`，用于保存其负责的元素子集。

每个 lane-local VRF 固定分为 `2` 个 bank。在物理坐标上，可以把每个 lane 看作一个由 `(bankIdx, slotIdx)` 继续寻址的局部存储空间。

因此，本文档对软件可见状态的引用始终先以架构坐标 `(vRegIdx, elemIdx)` 表达，再由固定坐标变换转换成物理坐标。

### 9.3 Coordinate Transform

对任一架构坐标 `(vRegIdx, elemIdx)`，到物理坐标 `(laneIdx, bankIdx, slotIdx)` 的变换规则集中定义如下：

```text
laneDepthPerVReg = ceil(maxVectorLen / laneCount)
lanePosIdx       = vRegIdx * laneDepthPerVReg + (elemIdx / laneCount)

laneIdx = elemIdx % laneCount
bankIdx = lanePosIdx % bankCountPerLane
slotIdx = lanePosIdx / bankCountPerLane
```

- `laneDepthPerVReg` 是布局常量，表示单个 `vRegIdx` 在单个 lane 中预留的深度
- `lanePosIdx` 是所选 lane 内的线性位置，只作为实现时的辅助量，不是新的坐标
- 上述 `/` 和 `%` 都是对非负整数的整除与取模

这组公式的语义是：

- `laneIdx` 由 `elemIdx` 的交错规则决定
- `lanePosIdx` 先按 `vRegIdx` 选中该寄存器在 lane 内的保留区间，再按 `elemIdx / laneCount` 选中该区间内的位置
- `bankIdx` 和 `slotIdx` 由 `lanePosIdx` 经过按 bank 轮转的 striping 直接得到

在 v1 baseline 中：

```text
laneCount = 2
bankCountPerLane = 2

laneIdx    = elemIdx[0]
lanePosIdx = vRegIdx * laneDepthPerVReg + (elemIdx >> 1)
bankIdx    = lanePosIdx[0]
slotIdx    = lanePosIdx >> 1
```

因此，baseline 的坐标变换可以直接落成低成本组合逻辑：`laneIdx` 和 `bankIdx` 由低位比特给出，`slotIdx` 由右移得到；`laneDepthPerVReg` 作为 elaboration-time 常量参与地址计算。

因此，固定的 lane 选择规则、lane 内排列规则和 bank 轮转规则共同唯一决定 `(laneIdx, bankIdx, slotIdx)`。

这里的 `(laneIdx, bankIdx, slotIdx)` 是物理资源坐标，而不是“某个 `vRegIdx` 下面再分 lane/bank/slot”的层级关系。

### 9.4 Meaning of Bank and Slot

本文档中的 `bank` 指 lane-local VRF 内部的物理存储分块；`slot` 指某个 bank 内按 element-width 组织的物理槽位。

它不是：

- 软件可见寄存器
- 当前原型中“两个源一个目的”的逻辑 bank 概念

bank 和 slot 的作用是：

- 将 lane-local VRF 切分成简单存储体
- 为最小可用读写带宽提供组织基础
- 让 `2 lanes` 的执行与 `shared LSU` 的数据分发更自然
- 为架构坐标到物理坐标的固定映射提供最终落点

### 9.5 Port Philosophy

每个 bank 的端口模型在 v1 中尽量简单。

本文档不要求通过复杂多端口存储直接消化所有访问压力，而要求：

- 由 `Sequencer` 通过分拍调度避免 bank 冲突
- 不引入复杂动态冲突吸收逻辑

## 10. Sequencer Responsibilities

`Sequencer` 是 bank 冲突与微步骤顺序的唯一仲裁者。

在 v1 中，sequencer 不做以下事情：

- 多命令并发调度
- operand queue
- write-back queue
- 复杂 scoreboard
- 动态旁路吸收 bank conflict

在 v1 中，sequencer 必须做以下事情：

- 逐步推进当前命令的执行进度
- 确保 lane 读、算、写的顺序正确
- 在 bank 访问冲突时延后相应微步骤
- 保证 `vmacc` 所需额外源读能够正确完成
- 保证 `vld.v` / `vst.v` 的架构坐标到物理坐标转换与 VRF 访问顺序一致
- 最终给出写回完成型 `complete`

## 11. Execution Templates

本文档按指令类别定义微步骤模板，而不定义固定 cycle 数。

### 11.1 Common Rule

对所有写向量寄存器的命令，sequencer 只处理 active elements。

tail elements 必须保持不变，因此不允许对超出 `vl` 的元素槽位发起写回。

### 11.2 Regular Binary Arithmetic

以下指令归为普通二元算术模板：

- `vadd`
- `vsub`
- `vmin`
- `vmax`
- `vmul`

对每个当前处理的 element group，sequencer 至少需要组织：

- 读取 `vs2`
- 读取 `vs1` 或标量广播值
- 驱动 lane arithmetic path 完成运算
- 将结果写回 `vd`

`vmul` 可以具有比加减更长的内部计算时延，但在模板分类上仍属于普通二元算术。

### 11.3 Special Multi-Cycle `vmacc`

`vmacc` 在 uArch 上明确视为特殊多拍算子。

原因是：

- 它需要读取乘法源操作数
- 它还需要读取旧 `vd`
- 在 `per-lane 2-bank + simple bank ports` 条件下，它天然比普通二元算术更容易暴露 VRF 访问压力

对每个当前处理的 element group，sequencer 至少需要组织：

- 读取乘法源操作数
- 读取旧 `vd`
- 驱动 multiply-accumulate
- 将更新后的结果写回 `vd`

### 11.4 `vld.v`

`Shared LSU` 按 unit-stride 顺序读取 active elements。

对每个返回元素：

- 先得到目标架构坐标 `(vRegIdx = vd, elemIdx)`
- 再由 `9.3` 定义的固定坐标变换得到物理坐标 `(laneIdx, bankIdx, slotIdx)`
- 最后将返回数据写入目标 `vd` 对应的物理 VRF 位置

### 11.5 `vst.v`

对每个 active element：

- 先由源架构坐标 `(vRegIdx = vs2, elemIdx)` 转换到物理坐标 `(laneIdx, bankIdx, slotIdx)`
- 再从对应物理 VRF 位置读取源元素
- 再由 `Shared LSU` 按 unit-stride 发出顺序写请求

命令必须等最后一个 active element 的写入完成后才能 `complete`

## 12. Shared LSU Behavior

`Shared LSU` 的地址推进方式固定为：

```text
addr(elemIdx) = base + 4 * elemIdx
```

在 v1 中：

- `Shared LSU` 只服务当前唯一一条 in-flight 命令
- 地址推进按 `elemIdx` 顺序进行
- 返回或发送的数据按固定的“架构坐标到物理坐标”映射在 LSU 与 VRF 之间搬运

`Shared LSU` 由 `Sequencer` 串行驱动，不要求独立乱序工作能力。

## 13. Comparison Notes

本文档的组织方式吸收了公开 RVV / RVV-like 实现的一些经验，但有明确裁剪：

- 借鉴 Ara 的部分：
  - `lane-local VRF`
  - `per-lane bank`
  - lane-based 数据组织思路
- 不采用 Ara 的部分：
  - 复杂 operand queue
  - 复杂 write-back queue
  - 更激进的动态冲突吸收逻辑
- 借鉴 Vicuna 的部分：
  - 允许通过多拍供数和多拍执行来控制复杂度
  - 不要求一开始就做高并发后端
- 不采用纯 Vicuna 风格的部分：
  - 不只停留在端口能力抽象
  - 明确给出 lane/VRF/bank 的具体结构

因此，Vela v1 的定位是：

- 比当前原型更正规
- 比 Ara / T1 更克制
- 比纯能力描述式协处理器文档更适合直接指导 RTL

## 14. Intentionally Unspecified Items

本文档故意不规定以下内容：

- 每条指令的固定 cycle 数
- 每个 bank 的具体物理实现是寄存器阵列还是 SRAM
- `vmul` 和 `vmacc` 的内部流水深度
- 具体 host 接口在某个实现中是插件直连、专用协处理器口还是其他接法
- 多实例 orchestration、instance select 和平台管理面
- 复杂错误恢复、精确异常和复杂 fault reporting

## Appendix A. Decision Log

- 已决定：Vela ISA 只管单实例向量语义。
- 已决定：采用严格分层的混合型 host interface。
- 已决定：多实例 orchestration 留给后续 platform / integration spec。
- 已决定：v1 内部按解耦命令型设计，但只支持 `1` 条 in-flight。
- 已决定：baseline 为 `2 lanes`。
- 已决定：采用 `lane-local VRF`。
- 已决定：采用 `shared LSU`。
- 已决定：主目标是轻量前提下的平衡型。
- 已决定：采用最小可靠性目标，不追求复杂错误恢复。
- 已决定：只写 v1 必需内容，不做强未来预留。
- 已决定：软件/host 侧使用架构坐标 `(vRegIdx, elemIdx)`。
- 已决定：Vela 内部物理资源使用物理坐标 `(laneIdx, bankIdx, slotIdx)`。
- 已决定：`laneIdx` 是实例内全局 lane 索引；`bankIdx` 是 lane 内局部 bank 索引；`slotIdx` 是 bank 内局部物理槽位索引。
- 已决定：核心坐标只保留 `vRegIdx`、`elemIdx`、`laneIdx`、`bankIdx`、`slotIdx` 这五个变量；允许引入少量辅助量表达坐标变换。
- 已决定：元素到 lane 采用交错映射。
- 已决定：每 lane 固定 `2 banks`。
- 已决定：bank 冲突由 sequencer 串行化处理，不引入复杂动态冲突吸收逻辑。
- 已决定：架构坐标到物理坐标的映射关系固定为：
  - `laneDepthPerVReg = ceil(maxVectorLen / laneCount)`
  - `lanePosIdx = vRegIdx * laneDepthPerVReg + (elemIdx / laneCount)`
  - `laneIdx = elemIdx % laneCount`
  - `bankIdx = lanePosIdx % bankCountPerLane`
  - `slotIdx = lanePosIdx / bankCountPerLane`
- 已决定：命令生命周期保留五阶段：
  - `idle`
  - `accept`
  - `active`
  - `writeback-drain`
  - `complete`
- 已决定：命令完成语义采用写回完成型。
- 已决定：`vmacc` 在 uArch 中作为特殊多拍算子处理。
- 已决定：采用“集中式 sequencer + 双 lane 对称执行”的单实例骨架。
