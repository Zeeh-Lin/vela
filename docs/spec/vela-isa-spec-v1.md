# Vela ISA Spec v1

## 1. Scope and Status

本文档定义 Vela 第一版向量扩展的 ISA 层规范，覆盖：

- 程序员模型
- 核心指令族
- 指令级语义
- 共同边界规则

本文档是未来实现应遵守的正式 ISA 规范，不用于描述当前仓库中的 RTL 原型，也不作为任何特定微架构实现的说明文档。

本文档明确不覆盖：

- 微架构组织方式
- 周期数、吞吐和并行度承诺
- 精确异常与回滚机制
- 标准化能力 CSR 或调试接口
- 具体二进制编码分配

其中，v1 冻结的是助记符、操作数形式和软件可见语义。具体 opcode/funct 编码布局可在后续编码补充文档中定义，但不得改变本文档规定的程序员模型和指令语义。

## 2. Goals and Compatibility

Vela v1 的定位是：

- 一个受 RVV 启发的私有轻量向量 ISA
- 一个面向小型通用向量寄存器文件的最小可用向量扩展
- 一个优先稳定软件可见语义、而非优先追求实现形态的第一版规范

Vela v1 的兼容性目标是：

- 在命名和语义风格上尽量贴近 RVV 的常见认知
- 不追求 RVV binary compatibility
- 不引入 RVV 的完整配置、mask 和异常模型

Vela v1 的明确非目标包括：

- RVV 完整兼容
- `vtype` / `vta` / `vma`
- mask-first 设计
- 多数据类型并存
- 任意 lane 索引读写
- reduction、gather、scatter、stride 访存
- precise exception
- 软件可见 `busy` / `done` 状态

## 3. Programmer's Model

### 3.1 Architectural State

Vela v1 的软件可见状态仅包括：

- `v0` 到 `v7`：8 个通用向量寄存器
- `vl`：当前有效向量长度

每个向量寄存器包含 `maxVectorLen` 个元素槽位，每个元素固定为 32-bit。

`maxVectorLen` 是实现参数，不是 ISA 常量，但对同一实现必须是固定值，并满足：

- `maxVectorLen >= 1`

对任意时刻，`vl` 必须满足：

- `0 <= vl <= maxVectorLen`

### 3.2 Element Type

Vela v1 中所有核心向量算术都以 32-bit 整数元素为基础。

- 元素存储宽度固定为 32-bit
- `vmin` / `vmax` 的比较语义按 signed `int32`
- `vadd` / `vsub` / `vmul` / `vmacc` 的结果按 modulo `2^32` 回绕

### 3.3 Active and Tail Elements

对任意当前 `vl`，元素索引集合定义如下：

- active elements：满足 `0 <= i < vl` 的元素
- tail elements：满足 `i >= vl` 的元素

因此，条件 `i < vl` 表示本次操作作用于 `vl` 个元素，对应索引范围 `0 .. vl-1`。

除非某条指令另有明确说明，所有会写向量寄存器的核心指令都必须遵守：

- 仅更新 active elements
- 所有 tail elements 采用 `tail-undisturbed`

### 3.4 Completion Model

Vela v1 采用纯指令完成模型。

- ISA 只定义一条指令完成后的软件可见效果
- ISA 不暴露 `busy`、`done` 或其他中间执行状态
- 实现可以采用单拍、多拍、分批、流水或其他微架构方式，只要最终软件可见结果符合本文档

## 4. Common Semantic Rules

### 4.1 `vl = 0`

当 `vl = 0` 时：

- 所有写向量寄存器的核心指令都不更新任何向量元素
- `vld.v` 和 `vst.v` 不传输任何元素
- `vmv.s.x` 不更新目标向量寄存器

`vmv.x.s` 是例外，它始终读取源向量寄存器的 element 0，并把结果写回整数寄存器。

### 4.2 Scalar Operand Interpretation

对所有 `.vx` 指令以及 `vmv.v.x` / `vmv.s.x`：

- 标量源操作数来自整数寄存器 `x[rs1]`
- 参与向量计算或写入向量元素时，仅使用 `x[rs1]` 的低 32 bit

对 `vmv.x.s`：

- 若 `XLEN > 32`，结果按 bit31 符号扩展写回 `x[rd]`
- 若 `XLEN = 32`，结果直接写回 `x[rd]`

### 4.3 Integer Arithmetic

对 `vadd` / `vsub` / `vmul` / `vmacc`：

- 每个 active element 都按 32-bit 二补整数执行
- 结果按 modulo `2^32` 保留低 32 bit
- 不 trap
- 不饱和
- 不设置额外溢出状态

### 4.4 Signed Comparison

对 `vmin` / `vmax`：

- 每个参与比较的元素都解释为 signed `int32`
- `vmin` 返回较小的 signed 值
- `vmax` 返回较大的 signed 值

### 4.5 Memory Preconditions

`vld.v` / `vst.v` 的软件前置条件如下：

- 基址 `x[rs1]` 必须 4-byte 自然对齐
- 对所有 active elements，对应地址都必须是当前程序可合法访问的地址

其中，对 element `i` 的访问地址定义为：

- `addr(i) = x[rs1] + 4 * i`

如果软件违反上述任一前置条件，包括但不限于：

- 未对齐访问
- 地址越界
- 访存保护失败
- 指向不可访问区域

则行为为：

- `UNDEFINED`

Vela v1 不定义“读返回 0”或“写忽略”的宽容访存语义，也不要求实现对这类情况 trap。

## 5. Instruction Forms

### 5.1 Naming Convention

Vela v1 在助记符层面尽量复用 RVV 的命名习惯：

- `.vv`：vector-vector
- `.vx`：vector-scalar，其中 scalar 来自整数寄存器
- `.v.x`：把整数标量广播到向量
- `.s.x`：把整数标量写入向量寄存器的 element 0
- `.x.s`：从向量寄存器的 element 0 读出一个标量

除特别说明外，二元向量算术在汇编层遵循 RVV 常见操作数顺序。

### 5.2 `vsetvl`

#### Syntax

```asm
vsetvl rd, rs1
vsetvl rd, uimm
```

#### Semantics

令 `requested` 表示来自寄存器或立即数的请求长度，则：

```text
new_vl = min(requested, maxVectorLen)
vl = new_vl
x[rd] = zero_extend(new_vl)
```

#### Notes

- `vsetvl` 是返回式简化模型
- v1 不引入 `vtype` 协商
- 立即数形式与寄存器形式具有相同的软件可见语义
- 软件可以通过请求一个大于实现能力上限的长度并读取 `rd`，获知当前实现的 `maxVectorLen`

### 5.3 `vld.v`

#### Syntax

```asm
vld.v vd, (rs1)
```

#### Semantics

对每个 active element：

```text
vd[i] = M32[x[rs1] + 4 * i]
```

对所有 tail elements：

```text
vd[i] is unchanged
```

#### Notes

- `vld.v` 只支持 unit-stride contiguous 访问
- 当 `vl = 0` 时，不发生任何元素传输

### 5.4 `vst.v`

#### Syntax

```asm
vst.v vs3, (rs1)
```

#### Semantics

对每个 active element：

```text
M32[x[rs1] + 4 * i] = vs3[i]
```

当 `vl = 0` 时，不发生任何元素传输。

#### Notes

- `vst.v` 只支持 unit-stride contiguous 访问
- `vst.v` 不修改任何向量寄存器

### 5.5 Move Instructions

#### `vmv.v.x`

```asm
vmv.v.x vd, rs1
```

对每个 active element：

```text
vd[i] = x[rs1][31:0]
```

对所有 tail elements：

```text
vd[i] is unchanged
```

#### `vmv.s.x`

```asm
vmv.s.x vd, rs1
```

语义为：

```text
if vl > 0:
  vd[0] = x[rs1][31:0]
all other elements unchanged
```

#### `vmv.x.s`

```asm
vmv.x.s rd, vs2
```

语义为：

```text
x[rd] = sign_extend(vs2[0])
```

`vmv.x.s` 不依赖 `vl`，即使 `vl = 0` 也执行其标量写回语义。

### 5.6 Arithmetic Instructions

#### Common Rule

除 `vmacc` 外，二元算术的汇编形式统一为：

```asm
vop.vv vd, vs2, vs1
vop.vx vd, vs2, rs1
```

其中 `vop` 可取：

- `vadd`
- `vsub`
- `vmul`
- `vmin`
- `vmax`

对每个 active element，`.vv` 与 `.vx` 的语义分别如下：

```text
vadd.vv: vd[i] = vs2[i] + vs1[i]            mod 2^32
vadd.vx: vd[i] = vs2[i] + x[rs1][31:0]      mod 2^32

vsub.vv: vd[i] = vs2[i] - vs1[i]            mod 2^32
vsub.vx: vd[i] = vs2[i] - x[rs1][31:0]      mod 2^32

vmul.vv: vd[i] = low32(vs2[i] * vs1[i])
vmul.vx: vd[i] = low32(vs2[i] * x[rs1][31:0])

vmin.vv: vd[i] = signed(vs2[i]) <= signed(vs1[i]) ? vs2[i] : vs1[i]
vmin.vx: vd[i] = signed(vs2[i]) <= signed(x[rs1][31:0]) ? vs2[i] : x[rs1][31:0]

vmax.vv: vd[i] = signed(vs2[i]) >= signed(vs1[i]) ? vs2[i] : vs1[i]
vmax.vx: vd[i] = signed(vs2[i]) >= signed(x[rs1][31:0]) ? vs2[i] : x[rs1][31:0]
```

对所有 tail elements：

```text
vd[i] is unchanged
```

#### `vmacc`

`vmacc` 采用与 RVV 相同的“覆盖加数输入”风格：

```asm
vmacc.vv vd, vs1, vs2
vmacc.vx vd, rs1, vs2
```

对每个 active element：

```text
vmacc.vv: vd[i] = low32(vd[i] + low32(vs1[i] * vs2[i]))
vmacc.vx: vd[i] = low32(vd[i] + low32(x[rs1][31:0] * vs2[i]))
```

对所有 tail elements：

```text
vd[i] is unchanged
```

## 6. Reserved and Unsupported Space

Vela v1 保留但不定义以下能力：

- mask
- reduction
- `vta` / `vma`
- stride load/store
- gather/scatter
- segment 访存
- 饱和算术
- 混合精度与多元素类型
- 任意 lane 索引读写
- `vdot`
- 任务队列或张量调度命令

这些能力若在未来版本引入，不得破坏本文档已经冻结的现有指令语义。

## 7. Document Relationship

本文档回答的是：

- 软件能看到什么状态
- 每条核心指令的语义是什么
- 边界条件如何定义

后续的 `vela-uarch-spec-v1` 应回答的是：

- 如何组织寄存器堆、lane 和执行单元
- 如何调度 load/store 和 ALU 路径
- 如何在不破坏 ISA 语义的前提下优化面积、频率和吞吐

ISA 文档与微架构文档必须保持层次分离，不允许用当前实现细节反向定义 ISA。

## Appendix A. Decision Log

- 已决定：本文档是 Vela v1 的正式 ISA 规范，而不是规划随笔或当前 RTL 对照稿。
- 已决定：主要读者是硬件实现者与汇编/编译器实现者。
- 已决定：v1 冻结程序员模型、助记符/操作数形式和软件可见语义，不冻结微架构实现方式。
- 已决定：Vela v1 的核心抽象是小型通用向量寄存器文件，而不是固定 bank 引擎。
- 已决定：核心指令面收敛为 `vsetvl`、`vld.v`、`vst.v`、`vmv.v.x`、`vmv.s.x`、`vmv.x.s`、`vadd`、`vsub`、`vmul`、`vmacc`、`vmin`、`vmax`。
- 已决定：标量-向量算术采用 RVV 风格 `.vx` 命名，而不是 `.vs`。
- 已决定：所有写向量寄存器的核心指令统一采用 `tail-undisturbed`。
- 已决定：active element 的定义为 `0 <= i < vl`，因此一条向量指令作用于恰好 `vl` 个元素。
- 已决定：`vadd`、`vsub`、`vmul`、`vmacc` 都采用 32-bit modulo `2^32` 回绕语义。
- 已决定：`vmin`、`vmax` 采用 signed `int32` 比较。
- 已决定：`vsetvl` 采用返回式简化模型，并同时支持寄存器形式和立即数形式。
- 已决定：`vmv.v.x` 只更新 active elements，tail 保持 undisturbed。
- 已决定：`vmv.x.s` 作为标量读出指令，不依赖 `vl`。
- 已决定：`vld.v` / `vst.v` 要求 4-byte 自然对齐。
- 已决定：未对齐访问、地址越界、保护失败和不可访问地址都属于程序非法前置条件，行为 `UNDEFINED`。
- 已决定：Vela v1 不把 `busy` 纳入核心程序员模型。
- 已决定：`vgetlane` / `vsetlane` 不纳入 v1 核心 ISA。
