# An independent check of FlashProve's verifier

[FlashProve](https://github.com/anthropics/FlashProve) lets an AI provider prove which model
answered a request. Anyone can check such a proof on a CPU with its C++ verifier, `cp_verify`.
Its soundness is proved in Lean for a second verifier, written in Lean. The C++ verifier is
tested against that protocol, not proved.

This repository checks that verifier from the outside:

1. It repeats, on the released files and from a clean machine, what the authors report testing.
2. It works on the gaps the authors list themselves: lying proofs that cannot be repeated from
   their repository, and whether the C++ verifier and the Lean verifier agree.

Everything here is pinned to FlashProve **0.16.0**, commit
`9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`.

## What has been found so far

| Phase | Question | Answer | Where |
|---|---|---|---|
| 1 | Does the verifier build, and do the stored proofs check? | Yes, on real x86-64 hardware: four accepts and one reject, as documented. | [LOG.md](LOG.md) |
| 1 | Does everyone get the same program? | Yes. `cp_verify` has the same SHA-256 on three independent machines. | [results/phase2.md](results/phase2.md) |
| 2 | Do the authors' tests of altered files repeat? | Yes: 10 and 79 altered copies are all rejected. | [results/phase2.md](results/phase2.md) |
| 2 | Does the CPU suite pass on a clean machine? | 84 of 105 rows pass and no test saw anything false accepted. One row fails on GitHub's machines for a reason we tracked down. One needs more cores than GitHub gives; its 89 tests pass by hand on a larger machine. Six more need packages beyond the documented list; with them all six pass. 13 need files a GPU makes. | [results/phase2.md](results/phase2.md) |
| 3 | What stands behind a `YES`? | One page: proved in Lean, tested, trusted, not covered. | [LABEL.md](LABEL.md) |
| 3 | Which gaps can an outsider attack? | Five, cheapest first. | [results/targets.md](results/targets.md) |
| 4 | Which check refuses each altered file? | Counted for the CPU tests that hand `cp_verify` a file, on the small model: of the 307 named refusals that an input could reach, 26 fired. (Of all 901 places where the verifier can say no, 101 fired; 258 of the 901 are self-checks that no input is meant to reach.) FlashProve's unit tests and its GPU rows are not in this count, so "never fired" here does not mean "never tested". 2,048 more one-bit changes reach nothing new. | [results/coverage.md](results/coverage.md) |
| 4 | Can an altered proof make the verifier hash more than it planned? | Not one of 2,137 altered copies did. None cost more than the honest proof. | [results/hash-calls.md](results/hash-calls.md) |
| 6 | Do `cp_verify` and the parser in front of the Lean verifier refuse the same altered proofs? | At the 276 digests that only `cp_verify` reads, yes: 363 altered copies, all refused by both, with the same table on the Mac container and on GitHub machines. Four had been tried before. | [results/two-readers.md](results/two-readers.md) |
| 8 | Does the verifier refuse a proof from a cheating program (not just an altered file)? | At toy size, yes. Cheating provers that anyone can build tell nineteen lies, three of them in whole proofs of three hash chains; the checkers refuse every one, and accept the honest requests of a batch in which one request lies. One lie fires a check that no test had reached. One is fitted to pass a whole chain and is caught by the last test. Seven forged files are, bit for bit, stored forgeries whose makers were never released, and the other four stored forgeries each have a lie of the same kind here. Four of the six checks the suite calls untested are now tested in this repository: three by this phase, the range check's own test by Phase 4. | [results/cheating-prover.md](results/cheating-prover.md) |

| 10 | Does another project's copy of the verifier give `cp_verify`'s answer? | On altered proofs, yes: 2,662 calls to `cp_verify` and to a Rust port of it, the same verdict every time, and neither accepted what the other refused. On the public files, no: the port's planning calls fail, a parameter file that the reader refuses gets no verdict from it, and it admits three parameter files that `cp_verify` refuses. That last one is not public yet: see [BUGS.md](BUGS.md). | [results/second-verifier.md](results/second-verifier.md) |
| 11 | Does the released verifier admit the two forms of the parameter file that the authors only read? | Yes, both, in a planning call: a table of one row, and 61 tables that bear no batch. The second is a matter of hiding, not soundness. | [results/parameter-forms.md](results/parameter-forms.md) |

Phases 5 to 9 (the Lean verifier, the agreement of the two verifiers, fresh proofs from a GPU,
a cheating prover) need rented machines and have not been run, apart from the one part of
Phase 6 above that needs only a CPU. Phases 10 and 11 ran on a CPU, in the translated
container on a Mac and on a GitHub machine, with the same results. Phase 5 is written and waiting:
[`plans/phase5.toml`](plans/phase5.toml) runs on a machine with 32 cores and 128 GB, and stops
by itself on anything smaller.

## Where things are

| Path | What it is |
|---|---|
| [`LOG.md`](LOG.md) | Every command that was run: date, machine, exit code, last line, wall time. Generated. |
| [`LABEL.md`](LABEL.md) | One page: what is proved in Lean, tested, trusted, and not covered. |
| [`TODO.md`](TODO.md) | What is left to do, in the order it is worth doing. |
| [`BUGS.md`](BUGS.md) | The two small tooling faults met on the way, and a third matter in another project's copy of the verifier: what, how found, how serious, whom to tell. |
| [`reports/`](reports/) | Drafts of the reports to the authors concerned. None is sent. |
| [`results/`](results/) | One report per phase, the journal the log is made from, full outputs, and the tables. |
| [`plans/`](plans/) | Each phase as a list of commands with what the docs say they must print. |
| [`fpaudit/`](fpaudit/) | The small Python runner that executes a plan and writes the journal. |
| [`cheating-prover/`](cheating-prover/) | Cheating provers on FlashProve's own library: forged toy proofs, key files, leaf files and whole proofs, given to the C++ checkers and to FlashProve's Python verifiers, and one honest test of the lookup. |
| [`crates/`](crates/) | The Rust tools: `refusal-sites` (which check refused what), `byte-sweep` (one-bit copies of a proof), `hash-calls` (hash calls per call, next to the plan), `two-readers` (one altered proof, two readers), and two small libraries they share, `recorded-calls` and `workers`. |
| [`tools/`](tools/) | `recording-cp-verify`, a stand-in that lets FlashProve's tests run against a copy of the verifier that counts, or against a second verifier as well, `counting-cp-verify.cpp`, the one file added to make the copy that counts hash calls, `twice_opened_digests.py`, which finds the digests only one verifier needs, `two_verifiers_table.py` and `parameter_file_sweep.py`, which compare two verifiers call by call and file by file, `table_line_forms.py` for Phase 11, and two small helpers for measuring which refusal places the lies reach. |
| [`machine/`](machine/) | The test machine as a container, and the scripts that build the Rust tools, the cheating prover and the second verifier. |
| [`.github/workflows/`](.github/workflows/) | The same phases on GitHub's x86-64 machines. |

## Repeat it

You need Docker. Nothing is installed on your own system.

```sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml   # clone and pin FlashProve
machine/container.sh python3 -m fpaudit run plans/phase1.toml   # build cp_verify, check the stored proofs
machine/container.sh python3 -m fpaudit run plans/phase2.toml   # toy proofs and altered copies

machine/build-tools.sh                                          # the Rust tools, for Phase 4
WITH_CLANG=1 machine/container.sh python3 -m fpaudit run plans/phase4.toml
machine/container.sh python3 -m fpaudit run plans/phase4-hash-calls.toml
machine/container.sh python3 -m fpaudit run plans/phase6-two-readers.toml

machine/build-cheating-prover.sh                                 # the cheating prover, for Phase 8
machine/container.sh python3 -m fpaudit run plans/phase8-toy.toml
WITH_CLANG=1 machine/container.sh python3 -m fpaudit run plans/phase8-coverage.toml

machine/build-second-verifier.sh                                 # the Rust port, for Phase 10
machine/container.sh python3 -m fpaudit run plans/phase10-second-verifier.toml
machine/container.sh python3 -m fpaudit run plans/phase10-second-verifier-more.toml
machine/container.sh python3 -m fpaudit run plans/phase11-table-line.toml
```

Each step prints the command, its output and whether the result is what the docs say. A run
ends with exit code 0 if every step was as expected, 1 if a step differs, and 3 if something
false was accepted. The log is rewritten after every run.

**The CPU suite** (`plans/phase2-suite.toml`) confines every test with Linux's Landlock. Docker
Desktop's kernel on a Mac has no Landlock, so the suite does not run there at all. It runs on
Linux hosts and on GitHub: fork the repository and start the workflow "CPU test suite on real
hardware". The other workflows repeat the other phases the same way.

**Without the container:** on an x86-64 Linux machine, install the packages named in
[`machine/Dockerfile`](machine/Dockerfile), log in as an ordinary user, and run the same
`python3 -m fpaudit run ...` lines from this folder. The runner needs Python 3.12 and nothing
else.

## Read the results with care

- **"As expected" is narrow.** It means the exit code and the lines named in the plan matched
  the docs. It says nothing about a served model.
- **The machine matters.** FlashProve's docs ask for x86-64 Linux on a CPU with the SHA
  extensions. Each log entry names its machine. A machine marked *translated* ran x86-64 code
  through a translator (a container on an Apple Silicon Mac). Treat its results as a rehearsal
  until they are repeated on real hardware.
- **GitHub's machines are small.** They have 2 cores and under 8 GB. That is below the 4 cores
  and 8 GB this check planned for. Some suite rows ran out of time there and had to be run
  again alone.
- **Synthetic or public weights only.** Nothing here touches weights that must stay secret.
- **A test that passes shows only that.** It shows expected answers on synthetic inputs, not
  that the verifier is sound.

## Rules this check follows

They come from FlashProve's own README and `AGENTS.md`.

- Work as an ordinary user. Only installing packages is done as root.
- Never get past an error with `sudo`, `chmod`, `chown`, `rm`, by adding an option, or by
  editing a source file. Write the error down instead.
- Log every command.
- For an accepted proof, also log the commitment ID that was passed and the `covered:` and
  `result-v1` lines.

## If something false is accepted

1. Stop. Change nothing. Keep the work folder and the built programs as they are.
2. Check that it is real: the same files, a clean build, the same verdict twice.
3. Report it privately, as FlashProve's `SECURITY.md` says: use the host's private
   vulnerability reporting if it is offered. Otherwise open an issue that says only that a
   problem was found, with no details.
4. Include the version, the command and its output.
5. Publish nothing about it until it has been handled.

The runner enforces step 1: it stops the whole run and exits with code 3.
