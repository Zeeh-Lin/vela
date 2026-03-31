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

其中，v1 冻结的是助记符、操作数形式、软件可见语义以及第 6 章定义的核心指令编码。本文档仍不规定任何特定微架构实现方式，但后续实现不得改变本文档规定的程序员模型、指令语义与已分配编码。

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

## 6. Instruction Encoding

### 6.1 Encoding Goals and Assumptions

Vela v1 的编码设计遵循以下原则：

- 编码的首要目标是清晰、直观、可解释
- 在不牺牲清晰度的前提下，尽量借鉴 RVV 的家族划分和字段习惯
- 不追求 RVV binary compatibility
- 数据面使用 `3` 个 custom major opcode，另预留 `1` 个 custom major opcode 给未来协处理器控制
- v1 只为当前已定义的核心指令族分配编码；保留槽位必须保持 future-reserved

### 6.2 Major Opcode Allocation

Vela v1 在标准 RISC-V `custom-0..3` 空间中的 major opcode 分配如下：

- `OPC_VL = custom-0 = 0b0001011`：`V-LOAD`
- `OPC_VS = custom-1 = 0b0101011`：`V-STORE`
- `OPC_VA = custom-2 = 0b1011011`：`V-ARITH/CFG`
- `OPC_VC = custom-3 = 0b1111011`：预留给未来协处理器控制类指令

`OPC_VC` 在 v1 中不定义任何指令。任何落入 `OPC_VC` 的 Vela 编码在 v1 中都属于非法编码。

### 6.3 `V-ARITH/CFG` Family

`V-ARITH/CFG` 使用 `OPC_VA`，并通过 `funct3` 做顶层分流：

- `funct3 = 000`：`VV-ALU`
- `funct3 = 001`：`VX-ALU`
- `funct3 = 010`：`MOVE`
- `funct3 = 011`：`CONFIG`
- `funct3 = 100..111`：保留

#### 6.3.1 `R-like` Format for `VV-ALU` / `VX-ALU` / `MOVE`

`VV-ALU`、`VX-ALU` 与 `MOVE` 共用如下 `R-like` 主格式：

```text
[31:26] funct6
[25]    vm
[24:20] src2_or_aux
[19:15] src1_or_aux
[14:12] funct3
[11:7]  dest
[6:0]   OPC_VA
```

各子类字段解释如下：

- `VV-ALU`
  - `dest = vd`
  - `src2_or_aux = vs2`
  - `src1_or_aux = vs1`
- `VX-ALU`
  - `dest = vd`
  - `src2_or_aux = vs2`
  - `src1_or_aux = rs1`
- `MOVE`
  - `vmv.v.x` / `vmv.s.x`：`dest = vd`，`src1_or_aux = rs1`，`src2_or_aux = 0`
  - `vmv.x.s`：`dest = rd`，`src2_or_aux = vs2`，`src1_or_aux = 0`

对上述三类格式，v1 统一规定：

- `vm` 必须为 `1`
- `vm = 0` 保留给未来 mask / merge-lite 语义
- 未使用字段必须写 `0`

#### 6.3.2 `funct6` Allocation for `VV-ALU` / `VX-ALU`

`VV-ALU` 与 `VX-ALU` 共享同一套 `funct6` 语义：

| `funct6` | Mnemonic |
| --- | --- |
| `000000` | `vadd` |
| `000001` | `vsub` |
| `000010` | `vmul` |
| `000011` | `vmacc` |
| `000100` | `vmin` |
| `000101` | `vmax` |
| `000110..001111` | reserved |

由 `funct3` 区分具体操作数形式：

- `funct3 = 000`：`.vv`
- `funct3 = 001`：`.vx`

因此，v1 的算术编码如下：

| Instruction | `funct3` | `funct6` | `vm` |
| --- | --- | --- | --- |
| `vadd.vv` | `000` | `000000` | `1` |
| `vsub.vv` | `000` | `000001` | `1` |
| `vmul.vv` | `000` | `000010` | `1` |
| `vmacc.vv` | `000` | `000011` | `1` |
| `vmin.vv` | `000` | `000100` | `1` |
| `vmax.vv` | `000` | `000101` | `1` |
| `vadd.vx` | `001` | `000000` | `1` |
| `vsub.vx` | `001` | `000001` | `1` |
| `vmul.vx` | `001` | `000010` | `1` |
| `vmacc.vx` | `001` | `000011` | `1` |
| `vmin.vx` | `001` | `000100` | `1` |
| `vmax.vx` | `001` | `000101` | `1` |

#### 6.3.3 `funct6` Allocation for `MOVE`

对 `MOVE` 子类，`funct3 = 010`，`vm = 1`，`funct6` 分配如下：

| `funct6` | Instruction |
| --- | --- |
| `010000` | `vmv.v.x` |
| `010001` | `vmv.s.x` |
| `010010` | `vmv.x.s` |
| `010011..010111` | reserved |

#### 6.3.4 `CFG` Format for `CONFIG`

`CONFIG` 子类当前只定义 `vsetvl`，并采用独立 `CFG` 格式：

```text
[31:26] cfgfunct6
[25]    imm_mode
[24:20] imm5_or_zero
[19:15] rs1_or_zero
[14:12] funct3 = 011
[11:7]  rd
[6:0]   OPC_VA
```

v1 中：

- `cfgfunct6 = 000000` 表示 `vsetvl`
- `imm_mode = 0` 表示 `vsetvl rd, rs1`
- `imm_mode = 1` 表示 `vsetvl rd, uimm5`

对 `vsetvl` 的两种编码形式，字段约束如下：

- `imm_mode = 0` 时，`rs1_or_zero = rs1`，`imm5_or_zero = 0`
- `imm_mode = 1` 时，`rs1_or_zero = 0`，`imm5_or_zero = uimm5`

`uimm5` 是立即数便捷形式，不保证覆盖所有实现可能支持的请求长度。软件若需要请求超过 `31` 的长度，必须使用寄存器形式。

### 6.4 `V-LOAD` Family

`V-LOAD` 使用 `OPC_VL`，并采用如下 memory-like 格式：

```text
[31:26] memfunct6
[25]    vm
[24:20] aux
[19:15] rs1
[14:12] width
[11:7]  vd
[6:0]   OPC_VL
```

v1 只定义 unit-stride contiguous 的 `vld.v`：

- `memfunct6 = 000000`
- `vm = 1`
- `aux = 0`
- `width = 010`，表示 `e32`

因此：

- `vld.v vd, (rs1)` 使用上述唯一已定义的 `V-LOAD` 编码

### 6.5 `V-STORE` Family

`V-STORE` 使用 `OPC_VS`，并采用如下 memory-like 格式：

```text
[31:26] memfunct6
[25]    vm
[24:20] aux
[19:15] rs1
[14:12] width
[11:7]  vs3
[6:0]   OPC_VS
```

v1 只定义 unit-stride contiguous 的 `vst.v`：

- `memfunct6 = 000000`
- `vm = 1`
- `aux = 0`
- `width = 010`，表示 `e32`

因此：

- `vst.v vs3, (rs1)` 使用上述唯一已定义的 `V-STORE` 编码

### 6.6 Encoding Legality Rules

Vela v1 明确区分：

- 编码不属于已定义指令：`illegal instruction`
- 访存地址不满足软件前置条件：行为 `UNDEFINED`

以下情况都属于 `illegal instruction`：

- 未定义的 `major opcode`
- 已定义 `major opcode` 下未定义的 `funct3` / `funct6` / `cfgfunct6` / `memfunct6`
- `V-ARITH/CFG`、`V-LOAD`、`V-STORE` 中 `vm = 0`
- `MOVE` 中未使用字段非零
- `CONFIG` 中 `imm_mode = 0` 但 `imm5_or_zero != 0`
- `CONFIG` 中 `imm_mode = 1` 但 `rs1_or_zero != 0`
- `V-LOAD` / `V-STORE` 中 `width != 010`
- `V-LOAD` / `V-STORE` 中 `aux != 0`
- 落入 `OPC_VC` 的任何编码

本文档中所有保留编码空间都属于 future-reserved，不是 `NOP`，也不是 implementation-defined 扩展槽位。

## 7. Reserved and Unsupported Space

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

## 8. Document Relationship

本文档回答的是：

- 软件能看到什么状态
- 每条核心指令的语义是什么
- v1 核心指令的 binary encoding 是什么
- 边界条件如何定义

后续的 `vela-uarch-spec-v1` 应回答的是：

- 如何组织寄存器堆、lane 和执行单元
- 如何调度 load/store 和 ALU 路径
- 如何在不破坏 ISA 语义的前提下优化面积、频率和吞吐

ISA 文档与微架构文档必须保持层次分离，不允许用当前实现细节反向定义 ISA。

## Appendix A. Decision Log

- 已决定：本文档是 Vela v1 的正式 ISA 规范，而不是规划随笔或当前 RTL 对照稿。
- 已决定：主要读者是硬件实现者与汇编/编译器实现者。
- 已决定：v1 冻结程序员模型、助记符/操作数形式、软件可见语义和核心指令编码，不冻结微架构实现方式。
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
- 已决定：编码设计优先级是“清晰直观”高于“bit-level 复刻 RVV”。
- 已决定：数据面使用 `3` 个 custom major opcode，另预留 `1` 个 custom major opcode 给未来协处理器控制。
- 已决定：`custom-0`、`custom-1`、`custom-2`、`custom-3` 分别承载 `V-LOAD`、`V-STORE`、`V-ARITH/CFG` 和未来 `V-control` 预留空间。
- 已决定：`V-ARITH/CFG` 的顶层 `funct3` 子类为 `VV-ALU`、`VX-ALU`、`MOVE`、`CONFIG`。
- 已决定：算术主干采用 operand-form-first 组织，先区分 `.vv` / `.vx`，再区分具体操作。
- 已决定：`vm` 位在算术与访存家族中保留，v1 统一要求 `vm = 1`，`vm = 0` 保留给未来 mask / merge-lite 语义。
- 已决定：`MOVE` 不复用 RVV 的技巧化 unary/merge 编码，而是使用独立 `funct3 = 010` 子类。
- 已决定：`CONFIG` 当前只定义 `vsetvl`，并采用 `cfgfunct6 + imm_mode` 的清晰格式。
- 已决定：`vsetvl` 的立即数形式使用 `uimm5`，寄存器形式负责完整表达更大请求长度。
- 已决定：`V-LOAD` / `V-STORE` 采用独立 major opcode 和统一 memory-like 格式，v1 仅定义 `e32 + unit-stride contiguous`。
- 已决定：所有未定义编码组合都属于 `illegal instruction`，不是实现自定义宽松行为。
