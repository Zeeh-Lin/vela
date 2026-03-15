# 文档目录

`docs/` 用于沉淀本仓库的设计说明、实现记录、验证结论和后续路线，不放临时草稿。

当前约定：

- 设计与架构文档放在 `docs/architecture-*.md`
- 实现记录和阶段总结放在 `docs/implementation-*.md`
- 验证、回归和问题跟踪放在 `docs/validation-*.md`
- 每篇文档优先补充已有主题文档，避免重复新建相近文件
- 文档里尽量给出对应代码路径、命令和当前结论，少写脱离仓库状态的泛化描述

当前文档：

- [轻量向量处理器第一轮实现记录](./implementation-light-vector-v1.md)
- [LightVectorPlugin 回归失败排查记录](./validation-light-vector-regression-debug.md)

补充说明：

- `implementation-light-vector-v1.md` 记录第一轮实现目标和结构基线
- `validation-light-vector-regression-debug.md` 记录后续回归排查、RTL 路径修正和当前通过状态
- 如果两篇文档在具体实现细节上出现差异，应优先以 validation 文档和当前代码为准
