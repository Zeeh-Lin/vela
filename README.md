# Vela

Vela is a lightweight, scalar-controlled vector coprocessor for [VexRiscv](https://github.com/SpinalHDL/VexRiscv), built in [SpinalHDL](https://github.com/spinalhdl/spinalhdl) as a foundation for composable tensor acceleration.

## Current Status

Vela is still experimental. It is a working hardware lab, not a finished product platform.

- `Vela v1` already has a documented ISA baseline in [vela-isa-spec-v1](./docs/spec/vela-isa-spec-v1.md)
- `Vela v1` also has a documented microarchitecture baseline in [vela-uarch-spec-v1](./docs/spec/vela-uarch-spec-v1.md)
- The current RTL generation entry point is `sbt "runMain vela.GenVela"`
- Vela is built around a lightweight vector ISA inspired by RVV, but full RVV compatibility is not the goal

## Quick Start

This repo is based on [Spinal Template Sbt](https://github.com/SpinalHDL/SpinalTemplateSbt)

Generate the current `Vela` RTL:

```sh
sbt "runMain vela.GenVela"
```

## Project Structure

```text
vela
├── build.sbt
├── docs
├── hw
│   ├── gen
│   ├── spinal
│   │   ├── vela
│   │   └── vexriscv
│   └── verilator
├── README.md
└── scripts
```

## License

MIT. See [LICENSE](./LICENSE)