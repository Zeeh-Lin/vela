# Vela Bare-Metal Verification Plan v1

## 1. Purpose and Scope

本文档定义 Vela v1 第一版软件驱动与功能验证链路的落地方案，
目标是建立一条最小但真实的软硬件协同闭环：

- 写裸机 C 程序
- 通过 `inline asm + .word` 发出 Vela 指令
- 用交叉编译工具链生成镜像
- 在 Verilator 中运行当前 `GenVela` 生成的 CPU
- 由 testbench 自动检查结果并记录 cycle

本文档是实现方案，不是 ISA 或 uArch 规范。

- ISA 语义以 `docs/spec/vela-isa-spec-v1.md` 为准
- 微架构约束以 `docs/spec/vela-uarch-spec-v1.md` 为准
- 当前 RTL 风险可参考 `docs/impl/vela-plugin-v1-current-issues.md`

## 2. Understanding Summary

- 第一版目标是跑通“裸机 C -> Vela -> Verilator 自动检查”的完整功能链路。
- 第一版接口选择 `inline asm + .word`，不修改 assembler，不引入编译器扩展。
- 第一版结果回传使用固定内存签名区，由 testbench 读取并判定。
- 第一版使用多个裸机测试程序，共享一套最小 bare-metal 平台。
- 第一版结束信号选择 `ebreak`，但其语义是“testbench 观察到程序结束标记”，不是依赖当前 CPU trap 流程。
- 第一版 smoke 最小集合包括 `vsetvl`、`vld.v`、`vst.v`、`vmv`、普通算术、`vmacc`。
- 第一版只验收功能正确；testbench 仍需记录 cycle，但不把性能对比作为通过门槛。

## 3. Assumptions

- 交叉编译工具链使用用户环境中的 `/opt/riscv/bin/riscv-none-elf-gcc` 和 `/opt/riscv/bin/riscv-none-elf-objcopy`。
- 当前 host 配置保持以 `hw/spinal/vela/GenVela.scala` 为准，不为第一版验证额外改动平台能力。
- 目标程序以 `rv32i` 裸机风格编译，不依赖 C runtime、操作系统或标准库初始化。
- 第一版允许固定 Vela 向量寄存器约定，不追求通用寄存器分配接口。
- 第一版 dot product 采用 `int32` 语义。
- 第一版输入规模优先使用 `vl = 8` 的整倍数，避免尾处理复杂度掩盖主链路。
- 当前 `GenVela` 未集成 `CsrPlugin`，因此 `ebreak` 不能被当作“CPU 自己停机”的可靠机制。
- 当前 `VelaPlugin` store 完成口径存在风险；第一版 testbench 内存模型故意选择最简单、最保守的零等待风格，避免把平台验证和存储系统压力测试混在一起。

## 4. Non-Goals

- 不实现 GCC/LLVM 对 Vela 助记符的原生支持。
- 不把第一版封装做成长期稳定的高层 kernel API。
- 不把 cycle 优势作为第一版验收项。
- 不做完整 ISA 回归或复杂随机测试。
- 不在第一版引入复杂总线延迟、乱序返回或异常模型。

## 5. Decision Log

### 5.1 验证目标

- 决定：第一版先建立真实软硬件协同闭环，而不是继续停留在 testbench 手写指令数组。
- 备选：
  - 继续扩写 C++ harness 中的手工指令流
  - 直接做高层 C kernel API
- 选择原因：
  - 手工指令流不能代表真实软件接口
  - 高层 API 会在问题尚未收口时过早封装

### 5.2 指令发射方式

- 决定：使用 `inline asm + .word`
- 备选：
  - 单独 `.S` 文件 + 宏
  - 改 assembler / toolchain 支持助记符
- 选择原因：
  - `inline asm + .word` 足够轻，能最快打通第一版
  - 不需要改现有工具链

### 5.3 验证程序组织

- 决定：共享最小 bare-metal 平台 + 多个测试程序
- 备选：
  - 单个大一统自检程序
  - 继续以 testbench 为中心，只局部引入 C
- 选择原因：
  - 平台逻辑可复用
  - smoke 和 dot product 失败定位更清楚

### 5.4 结果回传方式

- 决定：使用固定内存签名区
- 备选：
  - 仅读取寄存器结果
  - 串口打印
- 选择原因：
  - 与 CPU 内部信号耦合最小
  - 自动化检查最稳

### 5.5 程序结束协议

- 决定：使用 `ebreak` 作为 testbench 结束标记
- 备选：
  - 纯死循环
  - 外设打印或特殊 MMIO
- 选择原因：
  - 对程序端侵入小
  - harness 易于检测

### 5.6 第一版验收

- 决定：只验收功能正确；记录 cycle，但不做性能门槛
- 备选：
  - 直接要求对比纯标量提速
  - 完全不记录 cycle
- 选择原因：
  - 当前重点是证明 `vmacc` 和整条链路能跑通
  - cycle 数据先积累，为下一轮性能工作保留基线

## 6. Proposed Repository Layout

第一版建议把仿真与裸机验证统一收敛到顶层 `verif/`，避免继续把验证基础设施分散在 `hw/` 目录下。

建议新增如下路径：

- `verif/Makefile`
- `verif/vela_baremetal/main.cpp`
- `verif/baremetal/common/crt0.S`
- `verif/baremetal/common/link.ld`
- `verif/baremetal/common/vela_instr.h`
- `verif/baremetal/common/vela_signature.h`
- `verif/baremetal/tests/vela_smoke.c`
- `verif/baremetal/tests/vela_dot_product.c`

保留现有 `verif/vela_vsetvl_smoke/` 作为窄 smoke 入口，直到新链路稳定后再决定是否合并或淘汰。

## 7. Shared Bare-Metal Platform

### 7.1 Memory Model

第一版 testbench 提供单一平坦 RAM，同时服务 iBus 和 dBus。

建议参数：

- 基地址：`0x80000000`
- RAM 大小：`64 KiB`
- 栈顶：`0x80010000`
- 签名区：RAM 顶部保留 `256 B`
- 签名基址：`0x8000ff00`

这样做的目的：

- 与当前 `GenVela.scala` 的 reset vector 对齐
- 简化镜像加载
- 让程序、数据、scratch 和签名区共处一个简单地址空间

### 7.2 Bus Behavior

第一版内存模型选择“简单、零等待、可重复”而不是“逼真”。

- iBus：
  - 维持与现有 harness 相同的一拍取指返回风格
  - testbench 根据 `iBus_cmd_payload_pc` 从 RAM 中取 32-bit 指令
- dBus store：
  - `dBus_cmd_ready` 恒为 `1`
  - 当 `cmd.valid && write` 时立即更新 RAM
  - 不为 store 再引入额外完成延迟
- dBus load：
  - 读请求被接受后，于下一拍把 `dBus_rsp_ready` 拉高
  - `dBus_rsp_data` 返回对应地址的 32-bit 数据
  - `dBus_rsp_error` 固定为 `0`

选择该模型的原因：

- 与当前 `VelaPlugin` 的 store 完成口径更一致
- 第一版只验证指令功能，不把总线压力和时序角落混入主路径

后续若要增强验证，可以在独立阶段引入更真实的 dBus 延迟模型。

### 7.3 Program Entry and Exit

共享 `crt0.S` 只做最小启动动作：

- 初始化 `sp`
- 清零 `.bss`
- 调用 `main`
- 如果 `main` 意外返回，则写失败签名并结束

共享 linker script 需要保证：

- `.text` 从 `0x80000000` 开始
- `.data`、`.bss`、scratch 区正常放入 RAM
- `.signature` 固定映射到 `0x8000ff00`

程序正常结束路径定义为：

1. 写入签名区
2. 执行 `ebreak`
3. 紧跟一个死循环作为保险收尾

这样即使当前 CPU 将 `ebreak` 当作普通未捕获指令流过，程序也不会继续跑飞。

## 8. Signature Contract

签名区用于 program-to-testbench 的最终结果交付。

建议定义如下固定布局：

- `word0`: `magic`
- `word1`: `status`
- `word2`: `test_id`
- `word3`: `observed`
- `word4`: `expected`
- `word5`: `detail0`
- `word6`: `detail1`

建议常量：

- `magic = 0x56454c41` (`'VELA'`)
- `status = 0`：未完成或未写入
- `status = 1`：PASS
- `status = 2`：FAIL

约定如下：

- PASS 路径至少写 `magic/status/test_id`
- FAIL 路径写 `magic/status/test_id/observed/expected`
- harness 在观察到 `ebreak` 后读取签名区并判定结果

该协议的目标是让失败输出机械可读，而不是只给出“跑挂了”的模糊结论。

## 9. Vela Instruction Wrapper Design

### 9.1 Two-Layer Wrapper Model

公共头文件 `vela_instr.h` 分两层：

- 编码宏层：
  - 统一维护 `opcode`、`funct3`、`funct6` 和字段拼接规则
  - 例如：
    - `VELA_ENC_VSETVL_RS1(rd, rs1)`
    - `VELA_ENC_VSETVL_UIMM(rd, uimm5)`
    - `VELA_ENC_VLD(vd, rs1)`
    - `VELA_ENC_VST(vs3, rs1)`
    - `VELA_ENC_VADD_VV(vd, vs2, vs1)`
    - `VELA_ENC_VMACC_VV(vd, vs1, vs2)`
- 薄发射层：
  - 使用 `inline asm + .word`
  - 负责把运行时地址或标量搬到约定的 GPR
  - 再发出编码固定的 Vela 指令

### 9.2 Fixed Register Convention

第一版允许固定向量寄存器约定。

建议约定：

- `v0`：主累加器 / 主结果
- `v1`：输入向量 A
- `v2`：输入向量 B
- `v3`：普通算术结果或 scratch
- `v4`：额外 scratch

同时，薄发射层可固定少量 GPR 作为 staging register，例如：

- `a0`：地址或第一个标量输入
- `a1`：第二个标量输入
- `a2`：返回值暂存

原因是 Vela 的 `rd/rs1/rs2` 字段要在编译期编码进 `.word`，
因此第一版不尝试做“运行时任意指定 Vela 寄存器号”的通用接口。

### 9.3 Wrapper Scope

第一版公共封装只覆盖本轮验证需要的最小集合：

- `vsetvl` 的寄存器和立即数形式
- `vld.v`
- `vst.v`
- `vmv.v.x`
- `vmv.s.x`
- `vmv.x.s`
- 普通算术：
  - `vadd`
  - `vsub`
  - `vmul`
  - `vmin`
  - `vmax`
- `vmacc`

## 10. Test Programs

### 10.1 Smoke Program

`vela_smoke.c` 采用单程序多子测试方式，但仍输出统一签名。

建议至少包含以下子测试：

- `vsetvl`
  - 覆盖 `rs1` 形式和 `uimm5` 形式
  - 验证返回值与 `maxVectorLen = 8` 的截断语义
- `vld/vst`
  - 从已知数组加载到向量寄存器
  - 再存回另一个数组
  - 比较内存内容
- `vmv`
  - `vmv.v.x`：广播标量到整个 active region
  - `vmv.s.x`：只覆盖 element 0
  - `vmv.x.s`：读回 element 0 到 GPR
- 普通算术
  - 至少对 `vadd/vsub/vmul/vmin/vmax` 各做一个最小样例
  - `.vv` 和 `.vx` 形式可按最小程序长度选取代表组合
- `vmacc`
  - 对已知输入做一次 element-wise multiply-accumulate
  - 用 `vst.v` 存回并与预期 partial products 比较

失败时立即写 FAIL 签名并结束，不继续跑后续子测试。

### 10.2 Dot Product Demo

`vela_dot_product.c` 用于证明 `vmacc` 在真实程序中的可用性。

推荐算法：

1. 设定 `vl = 8`
2. 用 `vmv.v.x` 把 `v0` 清零
3. 按 `8` 个元素为一组循环：
   - `vld.v v1, (x_ptr)`
   - `vld.v v2, (y_ptr)`
   - `vmacc.vv v0, v1, v2`
4. 全部分组完成后：
   - `vst.v v0, scratch`
   - 由标量代码把 `scratch[0..7]` 相加得到最终 dot product

选择该方式的原因：

- Vela v1 当前没有 reduction 指令
- 但 `vmacc` 可以跨多个 `vl=8` 分组在 lane-local partial sum 维度上持续累加
- 最终只需一次标量收尾，而不是每个分组都做标量归约

第一版 dot product 仅要求功能正确：

- 输入长度优先使用 `8` 的整倍数
- 结果与纯标量参考值比较
- 不对 cycle 优势设门槛

## 11. Verilator Harness

### 11.1 Responsibilities

`verif/vela_baremetal/main.cpp` 负责：

- 加载 raw binary 到 RAM 基地址
- 驱动 iBus 和 dBus
- 记录总 cycle
- 观察 `ebreak`
- 读取签名区
- 输出 PASS/FAIL 和 cycle
- 生成 FST trace

### 11.2 Ebreak Detection

当前 `GenVela.scala` 未带 `CsrPlugin`，`DecoderSimplePlugin` 也未开启 illegal instruction trap。

因此 harness 不应等待“CPU 因 `ebreak` 进入异常”。

第一版结束条件应定义为：

- `lastStageIsValid`
- `lastStageIsFiring`
- `lastStageInstruction == 0x00100073`

即：观察到退休中的 `ebreak` 指令后，认为程序完成。

### 11.3 Failure Classification

第一版 harness 需要区分以下失败类别：

- `timeout`
- `no_ebreak`
- `signature_missing`
- `signature_status_fail`
- `signature_mismatch`

这样可以快速区分：

- 程序没跑完
- 结束协议没达成
- 程序主动报告失败
- 程序完成但结果错误

### 11.4 Cycle Recording

cycle 计数从 reset 释放后开始，到观察到 `ebreak` 为止。

第一版要求：

- 每次测试都打印 cycle
- PASS/FAIL 输出包含 cycle
- cycle 仅作记录，不参与通过判定

## 12. Build and Run Flow

建议保留现有 RTL 生成命令：

```sh
sbt "runMain vela.GenVela"
```

在根目录新增一个统一 Makefile 跑 RTL 生成和测试

其内部流程应为：

1. 生成 RTL
2. 编译指定裸机测试到 ELF
3. `objcopy -O binary` 生成 raw binary
4. 编译 Verilator harness
5. 运行仿真并检查签名区

建议交叉编译基线参数：

```sh
-march=rv32i -mabi=ilp32 -ffreestanding -nostdlib -nostartfiles
```

## 13. Risks and Follow-Up

### 13.1 Known Risks

- 当前 `ebreak` 仅是 harness 观察到的结束标记，不是完整 trap 流程。
- 第一版固定 Vela 向量寄存器约定，后续若要对外提供更通用 API，需要再抽象一层。
- 当前 `VelaPlugin` 的 store 完成口径不适合直接用来证明复杂内存系统语义；第一版内存模型故意不覆盖这一类压力。
- 当前 CPU 未开启 illegal instruction catch，编码错误更可能表现为“程序不出签名并超时”，而不是明确 trap。

### 13.2 Follow-Up After This Plan

本方案实现完成并稳定后，下一阶段可以顺序推进：

- 增加更多 `.vx/.vv` 组合 smoke
- 增加非 `vl=8` 整倍数长度的 dot product 用例
- 引入纯标量 baseline，开始比较 cycle
- 把薄封装层上收为更高层的 C kernel API
- 把验证结果和 smoke 记录沉淀到 `docs/verif/`

## 14. Final Design Conclusion

Vela v1 第一版软件驱动与验证链路应采用：

- 共享最小 bare-metal 平台
- 多个裸机测试程序
- `inline asm + .word` 指令封装
- 固定内存签名区
- `ebreak` 结束标记
- Verilator 自动检查与 cycle 记录

该方案刻意优先保证：

- 真正经过交叉编译的 C 程序可以驱动 Vela
- `vmacc` 能在 end-to-end 的 dot product 场景中发挥作用
- smoke 和 demo 的失败都能自动化定位

而不是在第一版就追求：

- 漂亮的性能数字
- 完整 ISA 回归
- 通用化的软件栈

这与当前项目阶段匹配，也能为下一轮“证明效率提升”保留稳定的扩展基础。
