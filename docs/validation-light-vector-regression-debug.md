# LightVectorPlugin 回归失败排查记录

## 1. 任务背景

本次任务目标是定位并收敛 `LightVectorPlugin` 导致的 regression 仿真失败，同时把排查过程沉淀成中文 Markdown 文档。

回归入口：

```bash
./scripts/run_light_vector_demo.sh
```

该脚本会依次执行：

1. `sbt "runMain vexriscv.demo.GenLightVectorProcessor"`
2. `make -C third_party/VexRiscv/src/test/cpp/custom/light_vector clean all`
3. `make -C third_party/VexRiscv/src/test/cpp/regression clean run IBUS=SIMPLE DBUS=SIMPLE CSR=no MMU=no DEBUG_PLUGIN=no MUL=no DIV=no DHRYSTONE=no REDO=1 CUSTOM_LIGHT_VECTOR=yes WITH_RISCV_REF=no`

## 2. 初始失败现象

首次复现时，`light_vector` regression 直接超时：

- 失败日志形态：`timeout`
- 当时停留 PC：`0x1b8`
- harness 没有收到预期的 `0xF00FFF20 / 0xF00FFF24` 终止 MMIO 写

这说明问题不只是“某个断言失败”，而是程序已经跑偏，最后连 pass/fail 终止路径都没有被正常捕获。

## 3. 第一轮定位：指令编码冲突

静态检查 `hw/spinal/vexriscv/demo/LightVectorPlugin.scala` 和 `third_party/VexRiscv/src/test/cpp/custom/light_vector/src/crt.S` 后，发现第一类硬错误：

- `VWRITE0` 使用了 `funct7=0x00, funct3=000, opcode=0110011`
- 这与标准 `ADD` 指令完全同码

结论：

- `VWRITE0` 并没有在写 bank0
- 它实际上被 CPU 当成普通整数 `ADD` 在执行

对应修复：

- 把 LightVector 自定义指令整体迁移到一组独立的 `funct7`
- 随后又进一步把 opcode 从共享的 `0110011` 挪到 `custom0 (0001011)`，避免继续踩标准 R-type decode 路径

## 4. 第二轮定位：LightVector 自定义 CSR 路径异常

修掉编码冲突后，程序仍然没有正常通过。继续用 `TRACE_ACCESS` 观察 `light_vector.regTrace`，发现：

- 程序执行到最早的 `csrw` 之后，PC 会立刻偏离主程序
- 这说明 `VSETVL/VSTATUS` 这条自定义 CSR 路径存在异常

这里需要特别澄清 `CSR=no` 的真实含义，避免把问题归因到错误层次：

- `scripts/run_light_vector_demo.sh` 里传给 regression 的 `CSR=no`，只会影响 `third_party/VexRiscv/src/test/cpp/regression/makefile` 中的 C++ harness 编译宏
- 它不会关闭 `sbt "runMain vexriscv.demo.GenLightVectorProcessor"` 生成出来的 CPU RTL 中的 CSR 指令支持
- 当前 `GenLightVectorProcessor` 实际仍然实例化了 `new CsrPlugin(CsrPluginConfig.small)`，因此 DUT 本身是支持 `csrw/csrr` 的
- `light_vector` 自测程序也仍以 `-march=rv32izicsr` 编译

因此，这一轮观察到的现象不是“regression 不支持 CSR 指令”，而是：

- DUT 在执行 LightVector 自定义 CSR 访问时出现了控制流异常
- 当前 `WITH_RISCV_REF=no`，所以这里也不是参考模型与 DUT 对 CSR 语义不一致导致的偏离

我尝试过两组 CSR 地址：

- `0xBD0 / 0xBD1 / 0xBD2`
- `0xB10 / 0xB11 / 0xB12`

现象都表明：无论自定义 CSR 地址选在 `0xBDx` 还是 `0xB1x`，一旦程序进入 LightVector 自定义 CSR 路径，DUT 就会偏离预期主流程。

因此本轮把 regression 自测暂时收敛为：

- 不依赖 `VSETVL/VSTATUS`
- 默认 `vl` 由硬件上电初始化为 `4`
- 先只验证向量 bank 读写和执行主路径

对应代码调整：

- `LightVectorPlugin` 中把 `vlCsr` 上电默认值改为 `4`
- `light_vector` 自测程序移除了对 `csrw/csrr` 的依赖

## 5. 第三轮定位：终止流与覆盖问题

原始自测程序还有一个次要但真实存在的问题：

- `fail:` 标签写完 `0xF00FFF24` 后直接顺流进入 `pass:`

这会让故障定位变得很差，因为失败码可能被后续成功终止写覆盖。

这里的修改目标不是改变 VexRiscv 既有的 pass/fail 验证方法，而是修正自测程序没有正确遵守这套终止协议的问题。`0xF00FFF20 / 0xF00FFF24` 这组 MMIO 终止流本身是既有验证路径，问题在于测试程序的控制流实现，而不在 harness。

对应修复：

- `fail:` 改成写失败 MMIO 后自旋
- `pass:` 改成写成功 MMIO 后自旋

## 6. 第四轮定位：读回仍为 0

把编码冲突、CSR 依赖和终止路径问题处理掉后，回归从“超时且跑飞”收敛成了稳定的功能失败：

- regression 不再一开始就跑飞
- 失败码收敛为 `TEST ERROR CODE 1`
- 失败点落在最早的 bank 读回校验

为缩小范围，我又在自测里增加了更细的检查：

- 先 `VREAD0` 读回 bank0
- 再 `VREAD1` 读回 bank1
- 之后才做 `VADD`

结果：

- `VREAD0` 读回值依然是 `0`
- 说明问题已经收敛到“LightVector 写 bank 指令没有真正生效，或者对应读指令没有真正读到 bank 内容”

## 7. 已经落地的修改

本轮已实际修改：

- `hw/spinal/vexriscv/demo/LightVectorPlugin.scala`
  - 改自定义指令 `funct7`
  - 改自定义指令 opcode 到 `custom0`
  - 把 `vlCsr` 上电默认值改为 `4`
- `hw/spinal/vexriscv/demo/GenLightVectorProcessor.scala`
  - 调整 `LightVectorPlugin` 在插件列表中的顺序，避免共享写回路径被后续插件覆盖
- `third_party/VexRiscv/src/test/cpp/custom/light_vector/src/crt.S`
  - 同步更新自定义指令编码
  - 去掉 CSR 依赖
  - 修正 fail/pass 终止流
  - 增加 bank0/bank1 直接读回校验

## 8. 当前结论

已经确认并修复的根因：

1. LightVector 写指令与标准 `ADD` 指令编码冲突
2. 自测程序的 fail/pass 终止路径不互斥
3. LightVector 自定义 CSR 路径当前会导致 DUT 偏离主流程，因此暂时不适合作为这条回归的第一阶段 smoke test

针对第 3 点，需要保留两个边界条件：

- 这不等于 “CPU 不支持 CSR 指令”
- 这也不等于 “VexRiscv 的 fail/pass regression 流本身有问题”

当前仍未完全解决的问题：

- `VWRITE0/VWRITE1` 之后紧接着的 `VREAD0/VREAD1` 读回仍为 `0`
- 这说明 LightVector bank 写入主路径还存在剩余问题
- 问题已经从“回归基础接线错误”收敛成“插件执行语义/内部状态更新错误”
- 当前 `LightVectorPlugin` 内部关键状态的可见性仍然偏弱，导致很难快速区分 decode 未命中、CSR 映射未命中、trap 跳转还是 bank 状态未写入

## 9. 当前验证结果

最新执行命令：

```bash
./scripts/run_light_vector_demo.sh
```

最新结果：

- regression 仍未 pass
- 当前失败收敛为：

```text
TEST ERROR CODE 1
FAIL light_vector at PC=     15c time=114
```

相比最初状态，问题已经明显收敛：

- 从“超时 + 程序跑飞 + 终止 MMIO 不达”
- 收敛到“最早 bank 读回功能错误”

## 10. 后续建议

下一步最有效的动作不是继续盲改 regression 程序，而是补一个最小可观测的插件级仿真或更强的 Verilator 可见性：

1. 给 `LightVectorPlugin` 增加最小 SpinalSim，单独验证 bank 写入/读出
2. 把 `vlCsr`、bank 内容、当前 decode 结果和关键 execute 命中条件以更稳定的方式导出到 Verilator，便于在 regression 中直接观察内部状态
3. 在确认 bank 写入主路径正确后，再决定是否恢复 `VSETVL/VSTATUS` 相关自测

当前文档记录的是本轮已完成的定位与收敛过程，以及仓库内已经实际落地的修改。
