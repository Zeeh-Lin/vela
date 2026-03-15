# Repository Guidelines

## Project Structure & Module Organization
This repository currently has two hardware tracks:

- `prototype/`: the active SpinalHDL prototype for a tensor-oriented RISC-V accelerator. Put Scala/Spinal sources under `prototype/src/main/scala/`, runtime stubs under `prototype/software/`, and generated RTL under `prototype/rtl/` when produced locally.
- `processor/`: the legacy Verilog + Verilator skeleton kept for reference. Put Verilog in `processor/vsrc/`, C/C++ support code in `processor/csrc/`, and shared headers in `processor/include/`.

Build artifacts under `processor/build/`, `prototype/rtl/`, `prototype/target/`, and `prototype/project/target/` should not be committed. The repository also includes `abstract-machine/` and `am-kernels/` as Git submodules; keep them in sync when changing integration points.

## Current Progress
- A fresh SpinalHDL prototype has been added under `prototype/`.
- The prototype includes a parameterized worker cluster, worker tile, control register file, dual-port scratchpad, and fixed-function vector coprocessor shell.
- Software-facing command/status register stubs and a minimal `dot` demo have been added under `prototype/software/`.
- The legacy `processor/` tree has not been removed, but it is no longer the primary implementation path.

## Near-Term Goals
- Integrate a real control CPU path, likely VexRiscv-based, into the `prototype/` top-level.
- Add executable simulation tests for `dot_i8`, `dot_i16`, and `axpy_i16`.
- Extend the command flow from vector kernels to a small GEMM tile workload.
- Add a simple scheduler path for multi-worker task dispatch without introducing SMP or cache coherence.

## Build, Test, and Development Commands
Active prototype commands:

- `make -C prototype rtl`: generate RTL from the SpinalHDL prototype using `sbt`
- `make -C prototype clean`: remove generated prototype output

Legacy commands:

- `make -C processor`: build the old Verilator model defined by `processor/Makefile`
- `make -C processor run` or `make -C processor sim`: execute the generated binary at `processor/build/top`
- `make -C processor clean`: remove generated legacy output

For commit tooling, run `npm install` once at the repo root, then `npx cz` to create Conventional Commit messages.

## Coding Style & Naming Conventions
Scala/SpinalHDL code in `prototype/` should use 2-space or 4-space consistent indentation per file, case classes for configuration, and concise CamelCase component names such as `WorkerTile` and `VectorCoprocessor`. Use lower-case package names. Keep comments short and technical.

C and C++ files use 4-space indentation and straightforward, header-driven organization. Follow the existing naming style: snake_case for C/C++ functions such as `engine_init`, lower-case filenames like `engine.cpp`, and concise macro names in headers. Verilog modules use descriptive CamelCase module names such as `InstructionRom`, with lower-case signal names. Prefer English for new comments unless a file already follows another convention.

## Testing Guidelines
There is no complete automated regression suite yet. The primary validation path for new work should be simulation around `prototype/`.

Before opening a PR for prototype changes:

- generate RTL with `make -C prototype rtl` if the local environment has `sbt` and SpinalHDL available
- run any added simulation or workload checks for `dot`, `axpy`, or GEMM tile flows
- document clearly if validation was limited by missing local tools

For legacy `processor/` changes, rebuild with `make -C processor` and run `make -C processor run` against the relevant image or default ROM contents. Treat waveform or log inspection in `processor/build/` as part of debugging, not as checked-in output.

## Commit & Pull Request Guidelines
Recent history follows Conventional Commits, for example `feat(am-kernels): ...` and `chore(abstract-machine): ...`. Keep commit subjects imperative and scoped to the touched area. Pull requests should explain the hardware or runtime behavior changed, note any required submodule updates, and include the build or simulation commands you ran. Add logs or screenshots only when they clarify a failure, waveform, or integration result.

## Collaboration Principles
Do not assume the user is completely correct. When a request contains technical assumptions, verify them against the codebase, constraints, and observable behavior.

Use dialectical thinking: weigh competing explanations, identify hidden assumptions, and make tradeoffs explicit instead of following the first plausible interpretation.

Reason from first principles whenever possible. Start from the actual requirements, interfaces, invariants, and hardware/software constraints, then derive the design or fix from those fundamentals.

## Submodules & Configuration Tips
Clone with `--recurse-submodules`, or run `git submodule update --init --recursive` after checkout. Avoid committing generated files from `processor/build/` or `prototype/rtl/`, and verify submodule pointers intentionally before merging.
