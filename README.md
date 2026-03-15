# VutRiscv

这个仓库正在演进为一个基于 SpinalHDL、面向张量计算的 RISC-V 加速器原型。当前方向是研究型原型：先由一个小型控制核驱动定功能向量工作单元，再逐步扩展到多工作单元的分块张量执行。

## 当前进展

- `prototype/` 已经是当前的主要实现路径。
- 现有原型已经包含：
  - 参数化硬件配置
  - 面向多个加速工作单元的 worker cluster 外壳
  - 集成控制寄存器、双端口 scratchpad 和向量协处理器的 worker tile
  - 最小化的软件命令 API 以及一个 `dot` 示例
- `processor/` 仍保留在仓库中，作为旧版 Verilog + Verilator 参考骨架，但不再适合作为新开发的首选基础。

## 原型架构

当前 `prototype/` 中的硬件原型主要由以下部分组成：

- CPU 可见的控制/状态寄存器模型
- 带有 `dot_i8`、`dot_i16` 和 `axpy_i16` 命令路径的定功能向量协处理器
- 每个 worker 的本地 scratchpad
- 预留给未来静态任务分发的顶层 worker cluster

这套设计并不是完整的 RVV 实现，而是有意采用更窄的、命令驱动的协处理器路径，以便更快落地可用的张量计算内核。

## 后续目标

近期目标：

- 在 SpinalHDL 顶层中集成真实的控制 CPU 路径
- 为向量命令补充基于仿真的自检测试
- 将首个验证通过的工作负载从 `dot` 推进到小型 GEMM tile
- 为多 worker 任务分发增加简单的调度/控制路径

长期目标：

- 将多个 worker 复制扩展为平铺式加速器集群
- 从向量内核逐步演进到面向张量的分块执行
- 引入显式任务描述符和轻量级调度，而不是走 SMP 一致性路线

## 仓库结构

- `prototype/`：当前活跃的 SpinalHDL 原型
- `processor/`：旧版 Verilog + Verilator 骨架
- `abstract-machine/`、`am-kernels/`：用于集成工作的子模块

## 构建说明

生成原型 RTL：

```sh
make -C prototype rtl
```

构建旧版 Verilator 模型：

```sh
make -C processor
```

当前原型初始搭建时使用的环境提供了 Java，但没有安装 `scala`、`sbt` 或 `verilator`，因此部分验证流程可能需要先在本地补齐工具链后才能完整跑通。
