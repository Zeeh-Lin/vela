# 轻量向量处理器第一轮实现记录

## 1. 本轮目标

本轮实现对应“由 VexRiscv 调度的轻量向量协处理器”第一阶段最小闭环，目标不是直接做完整 RVV，也不是直接做张量核，而是先把以下能力放进当前工程：

- 在 VexRiscv 内新增一套可调度的向量插件接口
- 提供最小向量状态：`vl`、状态寄存器、结果 bank
- 提供最小指令族：写 bank、读 bank、向量加、向量乘、乘加、点积
- 提供一个可编译的裸机自测程序
- 把该自测程序挂进现有 Verilator regression 框架

本轮最终收敛出的版本是“控制面完整、执行面最小”的实现。也就是说，接口骨架、参数化结构和软件调用路径已经落地，但执行面暂时收敛为单条指令内完成，而不是多拍 busy 状态机。

需要补充说明的是，这篇文档记录的是第一轮实现落地时的设计意图。后续回归收敛过程中，部分实现细节已经进一步调整，当前仓库状态应以：

- `hw/spinal/vexriscv/demo/LightVectorPlugin.scala`
- `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala`
- `docs/validation-light-vector-regression-debug.md`

为准。

## 2. 本轮新增和修改的文件

### 2.1 新增文件

- `hw/spinal/vexriscv/demo/LightVectorPlugin.scala`
- `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala`
- `third_party/VexRiscv/src/test/cpp/custom/light_vector/makefile`
- `third_party/VexRiscv/src/test/cpp/custom/light_vector/src/ld`
- `third_party/VexRiscv/src/test/cpp/custom/light_vector/src/crt.S`
- `scripts/run_light_vector_demo.sh`
- `docs/README.md`
- `docs/implementation-light-vector-v1.md`

### 2.2 修改文件

- `third_party/VexRiscv/src/test/cpp/regression/makefile`
- `third_party/VexRiscv/src/test/cpp/regression/main.cpp`

## 3. 插件实现内容

核心实现位于 `hw/spinal/vexriscv/demo/LightVectorPlugin.scala`。

### 3.1 向量控制状态

插件内部维护了 3 组向量 bank：

- `bank0`：源操作数 0
- `bank1`：源操作数 1
- `bank2`：目标结果 bank

当前实现中对外暴露了 3 个自定义 CSR：

- `0xB10`：`VSETVL_CSR`
- `0xB11`：`VSTATUS_CSR`
- `0xB12`：`VINFO_CSR`

含义如下：

- `VSETVL_CSR`：配置当前有效向量长度 `vl`
- `VSTATUS_CSR`：返回状态信息
  - bit1 为 `doneSticky`
  - bit15:8 为 `laneCount`
  - bit23:16 为当前生效 `vl`
- `VINFO_CSR`：返回静态能力信息
  - bit7:0 为 `maxVectorLen`
  - bit15:8 为 `laneCount`
  - bit23:16 为 element width，这一版固定写成 32

其中 `doneSticky` 在执行指令提交后置位，在读/写 `VSTATUS_CSR` 时清零。

### 3.2 指令编码

当前实现已经固定使用 `custom0 (opcode = 0001011)`，不再复用标准 `0110011` R-type 路径。

这样做不是风格偏好，而是为了解决第一轮实现里暴露出的真实编码冲突问题：  
早期 `VWRITE0` 曾与标准 `ADD` 完全同码，导致自定义写 bank 指令实际被 CPU 当成整数加法执行。

当前定义的指令族：

- 写 bank：
  - `VWRITE0`
  - `VWRITE1`
  - `VWRITE2`
- 读 bank：
  - `VREAD0`
  - `VREAD1`
  - `VREAD2`
- 执行类：
  - `VADD`
  - `VMUL`
  - `VMACC`
  - `VDOT`

decode 后映射为 3 个内部 `Stageable`：

- `VECTOR_KIND`
- `VECTOR_BANK`
- `VECTOR_OP`

这样后续继续扩展时，可以继续沿用“先 decode 成内部控制语义，再在 execute 阶段消费”的结构，不需要重新改整条框架。

### 3.3 执行语义

当前执行逻辑放在 `execute plug` 内，语义如下：

- `VWRITE*`
  - 使用 `rs1` 作为待写入的数据
  - 使用 `rs2` 低位作为 bank 索引
  - 仅在索引小于 `vl` 时写入
- `VREAD2`
  - 使用 `rs1` 低位作为读取索引
  - 从 `bank2` 读取结果并回写整数寄存器
- `VADD`
  - 对 `0..vl-1` 范围内每个元素做 `bank0 + bank1`
  - 写回 `bank2`
- `VMUL`
  - 对 `0..vl-1` 范围内每个元素做 `bank0 * bank1`
  - 取低 32 bit 写回 `bank2`
- `VMACC`
  - 对 `0..vl-1` 范围内每个元素做 `bank2 + bank0 * bank1`
  - 写回 `bank2`
- `VDOT`
  - 对 `0..vl-1` 范围内元素做点积
  - 直接把点积结果回写到整数寄存器

### 3.4 参数化能力

插件入口保留了两个参数：

- `laneCount`
- `maxVectorLen`

本轮实例化时采用：

- `laneCount = 2`
- `maxVectorLen = 8`

需要说明的是，这一版虽然暴露了 `laneCount`，但执行面还没有真正做成多拍 lane 调度器。当前它更多是能力信息和后续结构预留，而不是吞吐级别的真实 lane 并行实现。

## 4. CPU 生成入口

新增 `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala`，作为本轮轻量向量处理器的专用生成入口。

该入口沿用了当前仓库 custom demo 的轻量 CPU 配置风格：

- `IBusSimplePlugin`
- `DBusSimplePlugin`
- `DecoderSimplePlugin`
- `RegFilePlugin`
- `IntAluPlugin`
- `SrcPlugin`
- `FullBarrelShifterPlugin`
- `HazardSimplePlugin`
- `BranchPlugin`
- `CsrPlugin(CsrPluginConfig.small)`

这样做的目的有两个：

- 尽量降低和 cache/MMU/乘除等无关模块的交叉影响
- 让向量插件的行为更容易在 Verilator regression 中单独定位

## 5. 裸机自测程序

新增 `third_party/VexRiscv/src/test/cpp/custom/light_vector/src/crt.S`，作为本轮的自定义向量程序。

它覆盖了下面几类场景：

- `vl = 4` 下的 `VADD`
- `VMUL`
- `VMACC`
- `VDOT`
- `vstatus` 的 done sticky 行为
- `vl = 3` 时的 tail 行为

程序结构遵循现有 `simd_add`/`custom_csr` 路径：

- 失败时向 `0xF00FFF24` 写错误码
- 成功时向 `0xF00FFF20` 写 0

软件构建脚本 `third_party/VexRiscv/src/test/cpp/custom/light_vector/makefile` 也仿照现有 custom test 目录新增，并做了一个必要修正：

- `-march` 从普通 `rv32i` 改为 `rv32izicsr`

原因是这套程序显式使用了 `csrw/csrr` 指令，如果没有 `zicsr`，工具链汇编阶段就会报错。

## 6. Regression 接线

### 6.1 修改 regression makefile

在 `third_party/VexRiscv/src/test/cpp/regression/makefile` 中新增：

- `CUSTOM_LIGHT_VECTOR?=no`

并在编译参数里增加：

- `-DCUSTOM_LIGHT_VECTOR`

### 6.2 修改 regression 主程序

在 `third_party/VexRiscv/src/test/cpp/regression/main.cpp` 中新增 `light_vector` case：

- 载入 `../custom/light_vector/build/light_vector.hex`
- 启动地址 `0x00000000`
- 运行超时 `50e3`

### 6.3 新增一键脚本

新增 `scripts/run_light_vector_demo.sh`，流程为：

1. 生成 `GenLightVectorProcessor` RTL
2. 编译 `light_vector` 自检程序
3. 运行 Verilator regression，并显式传入当前生成的 `VexRiscv.v`

这里还有一个专门的兼容性调整：

- 脚本当前使用 `CSR=no`

以及一个后续回归收敛中确认过的关键点：

- 脚本必须显式把仓库根目录刚生成的 `VexRiscv.v` 传给 regression
- 否则 regression 默认会使用 `third_party/VexRiscv/VexRiscv.v`
- 这会造成“代码已经更新，但回归仍在运行旧 RTL”的假象

原因是 regression 主程序在 `CSR=yes` 时默认依赖一些中断/异常相关导出信号，而 `GenLightVectorProcessor` 这个轻量 CPU 配置并没有导出对应接口，直接开 `CSR=yes` 会卡在 regression 主程序的编译期，而不是插件逻辑本身。

## 7. 本轮中途做过的技术收敛

本轮不是一次性写完的，中途做过几次比较重要的收敛调整。

### 7.1 后续调试后保留下来的实现方向

第一轮实现过程中曾尝试过多组编码和 CSR 地址。  
在当前仓库状态下，最终保留下来的版本是：

- 指令编码使用 `custom0 (0001011)`
- CSR 地址使用 `0xB10 / 0xB11 / 0xB12`

这不是抽象设计结论，而是当前仓库里已通过 smoke test 和 regression 的具体实现。

### 7.3 多拍 busy 状态机暂时回退

本轮开始时实现过一个多拍执行状态机，包含：

- `engineBusy`
- `engineIndex`
- `engineVl`
- `engineDotAcc`
- `engineResult`

后面为了优先形成一个可落地、可验证、便于定位的版本，先把执行面回退成“单条指令内完成”。

这次回退只发生在执行面，不影响控制接口骨架保留：

- `vl` 保留
- `status/info` CSR 保留
- bank 结构保留
- 指令族保留
- 参数化入口保留

因此后续仍然可以在这个插件上继续演进到真正的多拍向量执行引擎，而不是推倒重来。

## 8. 当前仓库状态补充

截至当前仓库状态，这条 LightVector 路径已经补上两类验证与调试基础设施：

1. 最小 CPU 级 smoke sim
   - `hw/spinal/vexriscv/demo/LightVectorPluginSim.scala`
   - 用于验证 `VWRITE0/VREAD0` 与 `VWRITE1/VREAD1` 的最短闭环
2. 最小 regression 可见性
   - `LightVectorPlugin.scala` 内部记录最近一次向量指令的 decode/execute 关键状态
   - `GenLightVectorProcessor.scala` 将这些状态导出为顶层调试端口
   - `third_party/VexRiscv/src/test/cpp/regression/main.cpp` 在 `TRACE_ACCESS` 下输出这些状态

当前实际通过的验证路径：

```bash
sbt "runMain vexriscv.demo.LightVectorPluginSim"
./scripts/run_light_vector_demo.sh
```

因此，如果后续继续扩展 `VSETVL/VSTATUS` 路径、多拍执行引擎或更复杂的自测，建议直接沿用这两条验证入口，而不是重新从零搭回归骨架。

## 8. 验证结果

### 8.1 已通过

以下两项已经通过：

```bash
sbt "runMain vexriscv.demo.GenLightVectorProcessor"
```

```bash
cd third_party/VexRiscv/src/test/cpp/custom/light_vector
make clean all
```

说明当前状态下：

- SpinalHDL/Scala 侧 RTL 生成是通过的
- 裸机程序构建是通过的

### 8.2 未通过

以下回归尚未通过：

```bash
cd third_party/VexRiscv/src/test/cpp/regression
make clean run IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no ISA_TEST=no REDO=1 CUSTOM_LIGHT_VECTOR=yes WITH_RISCV_REF=no STOP_ON_ERROR=yes
```

当前现象：

- CPU 启动正常
- `light_vector` case 不会立即非法指令退出
- regression 最终超时
- 最后停在 `PC=0x1c0`

`0x1c0` 对应程序尾部附近，说明程序已经接近结尾，但 regression harness 没有收到预期的终止 MMIO 写。

## 9. 当前已知问题

当前最重要的未解决问题只有一个：

- `light_vector` 自测程序在 Verilator regression 中超时，pass/fail MMIO 终止路径没有被 harness 捕获

从当前现象看，可能有几类原因：

- 程序虽然跑到尾部，但最后的 `sw` 没有真正提交到 `0xF00FFF20/24`
- 新插件影响了 store commit 或 MMIO 可见性
- 最后一段控制流没有真正落到 `pass` 或 `fail`
- regression harness 对这套新配置的终止条件不完全匹配

这个问题还没有在本轮继续硬修，因为当前更重要的是先把向量插件、demo 程序和 regression 接线都沉淀下来。

## 10. 本轮实际完成度结论

本轮不是“完整完成第一阶段”，而是完成了第一阶段里最关键的工程落点：

- 轻量向量插件骨架已进入仓库
- 可调度的最小向量控制接口已进入仓库
- 专用 CPU 生成入口已进入仓库
- 裸机 demo 已进入仓库
- regression 接线已进入仓库
- RTL 生成和 demo 程序构建已通过

但仍未完成：

- Verilator end-to-end regression 正常 pass
- 真正的多拍 busy/in-flight 执行语义
- CPU 搬运缓冲区式数据流接口
- 更接近张量处理器的 tile/scratchpad 执行面

## 11. 后续建议

建议下一轮优先处理顺序如下：

1. 先解决 `light_vector` regression 超时问题  
   目标是让当前最小闭环真正 pass，而不是继续堆新能力。

2. 回到多拍执行模型  
   在当前插件骨架上恢复 `busy/in-flight/done` 语义，把 execute 阶段的组合批处理改成真正的多拍向量引擎。

3. 引入“CPU 搬运，向量计算”的明确数据流协议  
   当前 bank 写入是直接通过自定义指令逐元素灌入，后续需要替换成更接近真实工作流的批量装载接口。

4. 为张量处理器做结构预留  
   重点不是增加更多 elementwise 指令，而是把执行面抽象成后续可以替换成 MAC array / tile engine 的结构。
