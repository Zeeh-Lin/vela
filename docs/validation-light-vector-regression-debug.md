# LightVectorPlugin 回归失败排查记录

## 1. 任务背景

本次任务目标是定位并收敛 `LightVectorPlugin` 导致的 regression 仿真失败，同时把排查过程沉淀成中文 Markdown 文档。

回归入口：

```bash
./scripts/run_light_vector_demo.sh
```

当前脚本实际执行：

1. `sbt "runMain vexriscv.demo.GenLightVectorProcessor"`
2. `make -C third_party/VexRiscv/src/test/cpp/custom/light_vector clean all`
3. `make -C third_party/VexRiscv/src/test/cpp/regression clean run VEXRISCV_FILE="$repo_root/VexRiscv.v" IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_LIGHT_VECTOR=yes WITH_RISCV_REF=no`

这里第 3 步的 `VEXRISCV_FILE` 很关键，它是这一轮真正让回归收敛的修复点之一，后文会展开。

## 2. 前几轮已经确认的问题

在这一轮之前，仓库里已经完成了几类真实修复，这些结论仍然成立：

### 2.1 指令编码冲突

最初 `VWRITE0` 使用了：

- `funct7=0x00`
- `funct3=000`
- `opcode=0110011`

这与标准 `ADD` 指令完全同码。

对应修复：

- LightVector 自定义指令整体迁移到独立 `funct7`
- opcode 进一步改到 `custom0 (0001011)`

### 2.2 LightVector 自定义 CSR 路径异常

在编码冲突修掉之后，`VSETVL/VSTATUS` 路径仍会让 DUT 偏离主流程。

这一点需要保留边界条件：

- 这不等于 “CPU 不支持 CSR 指令”
- 这也不等于 “regression 框架不支持 CSR 指令”

当前仓库的处理方式是：

- 暂时不把 `VSETVL/VSTATUS` 当作这条 regression 的第一阶段 smoke test
- `vl` 先由硬件上电默认值提供
- 先收敛向量 bank 读写和执行主路径

### 2.3 自测程序终止流错误

原始自测程序里：

- `fail:` 写完 `0xF00FFF24` 后会顺流进入 `pass:`

对应修复：

- `fail:` 写失败 MMIO 后自旋
- `pass:` 写成功 MMIO 后自旋

## 3. 本轮开始时的表面现象

这一轮开始时，文档和实际回归都停在同一个现象上：

```text
TEST ERROR CODE 1
FAIL light_vector at PC=     15c time=114
```

配合当时的自测程序，这个失败被解释成：

- 最早的 `VREAD0/VREAD1` 读回校验失败
- 看起来像是“bank 写入没有生效”或者“读指令没有真正读到 bank 内容”

但这个结论只是症状层面的解释，还不够窄。

## 4. 本轮 debug 策略

这一次没有直接继续改插件语义，而是按下面顺序推进：

1. 先补最小可见性
2. 再补最短 smoke test
3. 最后对照 regression 与 smoke 的差异，确认真实根因

这样做的原因很简单：

- 如果最短闭环都不通，再谈 regression 没意义
- 如果最短闭环已通而 regression 仍失败，优先怀疑集成路径，而不是继续盲改执行逻辑

## 5. 本轮新增可见性

### 5.1 插件内部最小 debug 状态

在 `hw/spinal/vexriscv/demo/LightVectorPlugin.scala` 中增加了最小 debug 寄存器，记录最近一次向量指令相关状态：

- `dbgLastKind`
- `dbgLastBank`
- `dbgLastOp`
- `dbgLastWriteIndex`
- `dbgLastReadIndex`
- `dbgLastWriteAccepted`
- `dbgLastReadAccepted`
- `dbgLastExecAccepted`
- `dbgLastReadData`
- `dbgLastRs1`
- `dbgLastRs2`

同时保留对以下关键信号的观测：

- `vlCsr`
- `vectorBanks(0)(0)`
- `vectorBanks(1)(0)`
- `vectorBanks(2)(0)`

### 5.2 顶层 RTL 导出

仅给寄存器加 `Verilator.public` 不足以保证 regression C++ 侧能稳定访问到想要的层级成员。

因此在 `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala` 中进一步把这些最小 debug 信号导出成顶层端口：

- `lvDbgLastKind`
- `lvDbgLastBank`
- `lvDbgLastOp`
- `lvDbgLastValid`
- `lvDbgLastFiring`
- `lvDbgLastWriteAccepted`
- `lvDbgLastReadAccepted`
- `lvDbgLastExecAccepted`
- `lvDbgLastWriteIndex`
- `lvDbgLastReadIndex`
- `lvDbgLastRs1`
- `lvDbgLastRs2`
- `lvDbgLastReadData`
- `lvDbgVl`
- `lvDbgBank0Lane0`
- `lvDbgBank1Lane0`
- `lvDbgBank2Lane0`

### 5.3 regression trace 输出

在 `third_party/VexRiscv/src/test/cpp/regression/main.cpp` 中把上述端口挂进 `TRACE_ACCESS` 下的 `light_vector.regTrace`。

这样一来，`TRACE_ACCESS=yes` 时，除了原有的：

- `PC`
- `reg[x] = value`

之外，还能看到 LightVector 的最小执行态。

## 6. 本轮新增最短 smoke test

新增文件：

- `hw/spinal/vexriscv/demo/LightVectorPluginSim.scala`

这个仿真入口不是完整 regression 替代，只做最小 CPU 级闭环验证：

1. `VWRITE0(1, idx0)`
2. `VREAD0(idx0)` 必须写回 `x12 = 1`
3. `VWRITE1(10, idx0)`
4. `VREAD1(idx0)` 必须写回 `x14 = 10`

执行命令：

```bash
sbt "runMain vexriscv.demo.LightVectorPluginSim"
```

执行结果：

- 通过

这一步意义非常大，因为它证明了：

- `VWRITE/VREAD` 的最小闭环并没有坏
- 因此 regression 的失败未必是插件内部执行语义本身的问题

## 7. 真实根因：regression 默认仍在使用旧 RTL

这是本轮最关键的发现。

### 7.1 表面上看脚本已经“先生成 RTL，再跑回归”

`scripts/run_light_vector_demo.sh` 的流程看上去是：

1. 生成最新 `GenLightVectorProcessor`
2. 编译自测程序
3. 跑 regression

如果只看这三步，很容易自然假设：

- regression 一定会吃到第 1 步刚生成的 RTL

### 7.2 实际上 regression makefile 默认引用的是另一份文件

`third_party/VexRiscv/src/test/cpp/regression/makefile` 中默认：

```make
VEXRISCV_FILE?=../../../../VexRiscv.v
```

从 regression 目录解析后，这个路径实际指向：

- `third_party/VexRiscv/VexRiscv.v`

而不是仓库根目录刚生成的：

- `/home/lin/acc-workbench/VexRiscv.v`

也就是说，在脚本修正之前，流程实际是：

1. 在仓库根目录生成新 RTL
2. regression 继续编译 vendored 旧 RTL

这会带来非常强的误导性：

- 代码里改了插件
- 根目录 `VexRiscv.v` 也确实更新了
- 但 regression 根本没有运行这份 RTL

因此前几轮围绕 `TEST ERROR CODE 1` 的很多观察，不是完全无效，但它们建立在“当前回归正在跑最新 RTL”的错误前提上。

## 8. 对应修复

本轮真正让 regression 收敛的修复是更新脚本：

- `scripts/run_light_vector_demo.sh`

把第 3 步改成显式传入：

```bash
VEXRISCV_FILE="$repo_root/VexRiscv.v"
```

这样 regression 会明确使用当前步骤 1 生成的顶层 RTL。

## 9. 验证过程

### 9.1 最短 smoke test

执行：

```bash
sbt "runMain vexriscv.demo.LightVectorPluginSim"
```

结果：

- 通过

### 9.2 带显式 RTL 路径的 regression

执行：

```bash
make -C third_party/VexRiscv/src/test/cpp/regression \
  clean run \
  VEXRISCV_FILE=/home/lin/acc-workbench/VexRiscv.v \
  IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no \
  MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_LIGHT_VECTOR=yes \
  WITH_RISCV_REF=no TRACE_ACCESS=yes
```

结果：

```text
SUCCESS light_vector
REGRESSION SUCCESS 80/80
```

### 9.3 正式脚本回归

执行：

```bash
./scripts/run_light_vector_demo.sh
```

结果：

```text
SUCCESS light_vector
REGRESSION SUCCESS 80/80
```

说明脚本修复后，正式入口已经与手工验证路径一致。

## 10. 本轮落地修改

本轮新增：

- `hw/spinal/vexriscv/demo/LightVectorPluginSim.scala`

本轮修改：

- `hw/spinal/vexriscv/demo/LightVectorPlugin.scala`
  - 增加最小 debug 状态寄存器
- `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala`
  - 显式导出最小顶层 debug 端口
- `third_party/VexRiscv/src/test/cpp/regression/main.cpp`
  - 在 `TRACE_ACCESS` 下输出 LightVector 最小状态 trace
- `scripts/run_light_vector_demo.sh`
  - 显式传入当前生成的 `VexRiscv.v`

## 11. 结论修正

这一轮之后，需要修正上一版文档中一个过窄的判断。

上一版很自然地把问题继续收敛成：

- “`VWRITE/VREAD` 之后读回仍为 0”
- “插件执行语义/内部状态更新错误”

但本轮的 smoke test 和正确 RTL 路径验证表明：

- 这不是阻塞 regression 收敛的主因
- 真正的主根因是 regression 使用的 RTL 文件与当前构建产物不一致

更准确的最终结论是：

1. 前几轮修掉的编码冲突、终止流问题都是真问题
2. 最后挡住回归收敛的主阻塞不是插件语义，而是 RTL 文件引用错位
3. 最小 smoke test 在当前实现上是通过的
4. `light_vector` regression 在当前实现上也已经通过

## 12. 经验总结

针对这类 “SpinalHDL 生成 RTL + C++ regression harness” 的问题，更合理的 debug 顺序应当是：

1. 先确认 regression 实际编译的是哪一份 RTL
2. 再用最短 smoke test 验证插件最小闭环
3. 然后补最小可见性，把 regression 现象和插件内部状态对齐
4. 最后才进入更深的静态代码分析或执行语义修改

如果第 1 步没有先做，后面的大量分析很容易建立在错误对象上，进而把“集成路径错位”误判成“执行逻辑 bug”。

## 13. 当前状态

截至当前仓库状态：

- `LightVectorPlugin` 最小读写 smoke 已通过
- `light_vector` regression 已通过
- `run_light_vector_demo.sh` 已修正为显式使用当前生成 RTL

因此，这条 bug 在当前版本上已经关闭，不再处于“待定位失败”状态。
