# Repository Guidelines

## Project Structure & Module Organization
This repository uses a single `sbt` project rooted at `build.sbt`, with Scala/SpinalHDL sources under `hw/spinal` instead of `src/main/scala`. Put custom top-level designs and experiments in `hw/spinal/projectname` and treat `hw/spinal/vexriscv` as the in-tree VexRiscv source and demo area. Generated outputs belong in `hw/verilog`, `hw/vhdl`, `hw/gen`, and `simWorkspace/`; these are build artifacts, not hand-edited sources. Upstream reference material and C/CPP regressions live in `third_party/VexRiscv`.

## Build, Test, and Development Commands
Use `sbt compile` to compile all Scala hardware sources. Generate the current SIMD demo RTL with `sbt "runMain vexriscv.demo.GenCustomSimdAdd"`. Run the end-to-end vector-add check with `./scripts/run_light_vec_add_demo.sh`; it generates RTL, builds the custom C test, and launches the Verilator regression. For local module work, run simulation entry points directly, for example `sbt "runMain projectname.MyTopLevelSim"` or `sbt "runMain projectname.MyTopLevelFormal"`.

## Coding Style & Naming Conventions
Follow `.scalafmt.conf`: Scala 2.12 dialect, 120-column limit, and `scalafmt` formatting before review. Use 2-space indentation in Scala files and keep SpinalHDL logic explicit about widths, resets, and register intent. Name hardware components and generators in PascalCase (`MyTopLevel`, `GenCustomSimdAdd`), packages in lowercase (`projectname`, `vexriscv`), and simulation/formal entry points with `Sim` or `Formal` suffixes.

## Testing Guidelines
Prefer executable checks over prose. Add or update a SpinalSim test object beside the design (`Foo.scala` -> `FooSim.scala`) and keep assertions tied to clocked behavior. Use formal checks when invariants are simple and local; `MyTopLevelFormal.scala` is the reference pattern. If a change touches the SIMD demo or VexRiscv integration, rerun `./scripts/run_light_vec_add_demo.sh` before opening a PR.

## Commit & Pull Request Guidelines
Current history uses short, imperative summaries such as `整合 VexRiscv 到主工程构建框架`. Keep commit subjects brief, action-oriented, and scoped to one logical change. PRs should state what changed, which commands were run, and any generated artifacts or external tool requirements (for example SymbiYosys or Verilator). Include waveforms or screenshots only when they clarify a simulation or regression result.

## Generated Files & Repository Hygiene
Do not hand-edit vendored code in `third_party/VexRiscv` unless the change is intentionally tracking a local fork. Keep generated RTL, simulation outputs, and caches out of review unless the task is explicitly about those artifacts.

## Documentation Workflow
When editing files under `docs/`, first read `docs/README.md` and follow the minimal relevant guidance there before opening or patching other documentation files. Use progressive disclosure: start with `docs/README.md`, then read only the specific target document(s) and closely related files needed for the task instead of bulk-loading the whole `docs/` tree. Keep documentation grounded in current repository state by citing concrete paths, commands, and conclusions that match the codebase.

## Reasoning Expectations
Work from first principles and repository evidence instead of mirroring the user's framing by default. Treat user hypotheses as inputs to test, not conclusions to repeat. If the code, build flow, or verification setup contradicts the user's assumption, say so plainly and explain the narrower conclusion supported by the repository.

<skills_system priority="1">

## Available Skills

<!-- SKILLS_TABLE_START -->
<usage>
When users ask you to perform tasks, check if any of the available skills below can help complete the task more effectively. Skills provide specialized capabilities and domain knowledge.

How to use skills:
- Invoke: `npx openskills read <skill-name>` (run in your shell)
  - For multiple: `npx openskills read skill-one,skill-two`
- The skill content will load with detailed instructions on how to complete the task
- Base directory provided in output for resolving bundled resources (references/, scripts/, assets/)

Usage notes:
- Only use skills listed in <available_skills> below
- Do not invoke a skill that is already loaded in your context
- Each skill invocation is stateless
</usage>

<available_skills>

<skill>
<name>spinal-pro</name>
<description>End-to-end SpinalHDL skill for generating, reviewing, explaining, and validating RTL with evidence from official SpinalHDL documentation and mature SpinalHDL codebases such as VexRiscv. Load for SpinalHDL DSL questions, module implementation, interface design, architecture work, bug hunting, and simulation or build validation.</description>
<location>project</location>
</skill>

</available_skills>
<!-- SKILLS_TABLE_END -->

</skills_system>
