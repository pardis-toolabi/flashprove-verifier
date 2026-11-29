# Phases 1 and 2: do the authors' own tests repeat?

FlashProve's README and `AGENTS.md` say what a newcomer should build and run, and what each
command must print. This page reports what those commands did on machines the authors never
touched, starting from the released files only.

Every command is in [LOG.md](../LOG.md) with its full last line. The numbers here are taken
from it.

## The short version

- **The verifier builds and the stored proofs check.** Four accepts and one reject, exactly as
  documented.
- **Everyone gets the same program.** `bin/cp_verify` has the same SHA-256 on three unrelated
  machines.
- **The altered files are all refused**: 10 of 10 and 79 of 79.
- **The CPU suite: nothing false was accepted.** Of its 105 rows, 84 pass, 1 passes in part,
  5 could not run without extra packages, and 13 are left out because they need files that only
  a GPU makes.
- **Two rows do not pass on GitHub's machines, for reasons we tracked down:**
  - `tools.lean_verify.script` fails there every time. The cause is how the machine handles
    core dumps, not the verifier. See [below](#one-row-fails-on-every-github-machine).
  - `blocks.tests` needs more cores than GitHub gives. See
    [below](#one-row-is-too-large-for-a-2-core-machine).

## The machines

| Name in the log | What it is | Used for |
|---|---|---|
| `github-hosted-runner` | A fresh GitHub machine per run: x86-64 with SHA extensions, 2 cores, 7.6 GiB, Ubuntu 24.04 in our container, user `tester` | Everything on this page unless it says otherwise |
| `github-hosted-runner-share-Nof4` | Four such machines, one per quarter of the suite | The CPU suite |
| `container-on-arm64` | The same container on an Apple Silicon Mac, 14 cores, x86-64 code run through a translator | Rehearsals, and two rows looked at by hand |

The Mac cannot run the suite at all: the suite confines each test with Landlock, and Docker
Desktop's kernel has none. `run_suite.py` says so and ends with exit code 2. We did not force
it with `--unconfined`.

## Phase 1: build and stored proofs

On `github-hosted-runner`, 25 November 2026.

| Step | Command | Exit code | Last line | Time |
|---|---|---:|---|---:|
| Build | `verifier/build.sh` | 0 | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` | 50.4 s |
| Small proof | `cp_verify` on `examples/accepted-proof` | 0 | `YES` | 1.6 s |
| Full-size proof | `cp_verify` on `examples/full-size` | 0 | `YES` | 19.8 s |
| Small proof, clipped gap | the same with `-policy clipped-gap,...` | 0 | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` | 1.5 s |
| Full-size proof, clipped gap | the same at full size | 0 | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` | 19.7 s |
| Wrong commitment ID | the small proof with an ID of 64 zeros | 1 | `NO: model-statement` | 0.7 s |
| Digest of the program | `sha256sum bin/cp_verify` | 0 | `7f9efc1e…4394  bin/cp_verify` | 0.0 s |

For each accepted proof the log also has the commitment ID that was passed and the `covered:`
and `result-v1` lines. The build prints the digest of its sources,
`build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595`, the value the docs
name.

### The same program on three machines

`bin/cp_verify` came out with SHA-256
`7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394`

- on a GitHub machine with an AMD EPYC 9V74,
- in the container on the Mac, built through the translator,
- and in the README of
  [`whyagents/flashprove-consumer-gpu`](https://github.com/whyagents/flashprove-consumer-gpu),
  who built it on their own machine and published the digest.

So the build is repeatable bit for bit, at least with Ubuntu 24.04's g++ 13.3.0. Someone who
downloads a `cp_verify` can check it against this number.

## Phase 2: what the repository tests

On `github-hosted-runner`, straight after Phase 1.

| Step | Command | Exit code | Last line | Time |
|---|---|---:|---|---:|
| Toy proofs | `blocks/first_look.sh "$LOOK"` | 0 | `…/look/bent.proof: 577340 bytes: an opening does not lead to its root` | 31.3 s |
| 10 altered copies | `python3 examples/rejected-proofs/try_altered_copies.py bin/cp_verify "$COPIES"` | 0 | `10 altered sets: all rejected` | 13.7 s |
| 79 altered copies | the same with `examples/rejected-proofs/every_kind_of_item.tsv` | 0 | `79 altered sets: all rejected` | 99.1 s |
| List of the suite | `./run_suite.py all list-only --list` | 0 | `171 rows, 0 of them taken (--taken), 603 minutes one after the other; …` | 0.1 s |

The toy run ends with a bent proof being refused. The line the docs ask for,
`AS EXPECTED: the honest copy was accepted`, is the third from the end and is there.

The list has 171 rows. The table in `SUITE.md` has 173: two rows of the kind `long` take hours
and belong to no ordinary mode.

## The CPU suite

`./run_suite.py cpu "$D/work"` runs the 105 rows that need no GPU. One after the other they
take hours on two cores, so the suite ran as four shares on four machines at once
(`--share 1/4` to `--share 4/4`, an option of the suite's own).

| Share | Exit code | Passed | In part | Failed | Not run | Time |
|---|---:|---:|---:|---:|---:|---:|
| 1 of 4 | 0 | 1 | 0 | 0 | 0 | 70 min |
| 2 of 4 | 1 | 25 | 0 | 4 | 1 | 97 min |
| 3 of 4 | 77 | 30 | 1 | 0 | 1 | 13 min |
| 4 of 4 | 1 | 28 | 0 | 1 | 3 | 13 min |

Share 1 is one row, `verifier.sanitized_walk`, which alone takes 70 minutes. Two build rows ran
in more than one share because other rows need them. Every share names the same 13 rows as left
out. No share ended with status 3, the suite's sign that something false was accepted.

Counting each row once, and after the reruns described below:

| Outcome | Rows |
|---|---:|
| Passed | 84 |
| Passed in part | 1 |
| Failed, cause known | 2 |
| Not run: a package is missing | 5 |
| Left out: needs files from a GPU | 13 |
| **All** | **105** |

### Passed in part (1)

`weight_sums` passed every step it ran and skipped 13 that need Python's `numpy` and
`gguf-py 0.19.0`. Neither is in the list of packages the README gives for a first run.

### Not run (5)

Each of these rows checked for a tool, did not find it, and said so with status 77.

| Row | What it lacks |
|---|---|
| `tools.audit.coins` | `numpy` |
| `verifier.hiding_coins` | `numpy` |
| `integrations.unit` | `pytest` |
| `integrations.cp_verify` | `pytest` |
| `verifier.clang_build` | `clang++` |

This is the documented outcome. Our machine has exactly the packages of the install line in
`docs/quickstart.md`, and the suite says of such a machine that "a run of mode `cpu` ends at
best with status 77, not 0" (`SUITE.md:29`).

**Run on 28 November, with the packages: all pass.** A second image,
[`machine/Dockerfile.extras`](../machine/Dockerfile.extras), is Machine A plus `clang++` plus a
virtual environment with the four packages these rows import, at the versions FlashProve's
`requirements.txt` pins (numpy 2.3.5, gguf 0.19.0, pyyaml 6.0.3, tqdm 4.70.1), and pytest 8.4.2,
which `integrations/README.md` installs by name. Not the whole requirements file: that is about
7 GB with torch's CUDA build, and none of these rows imports torch. The Python is Ubuntu's 3.12,
not the authors' 3.13.

On a GitHub machine, `plans/phase2-suite-extras.toml` ran the six rows with the suite's own
`--only`; the suite added the two build rows they need. Exit code 0:

| Row | Last line |
|---|---|
| `tools.audit.coins` | `draw as the known answer` |
| `verifier.hiding_coins` | `hiding_coins.py: 0 of its own known answers do not hold` |
| `integrations.unit` | `1961 passed, 3 skipped, 20 deselected` |
| `integrations.cp_verify` | `65 passed` |
| `verifier.clang_build` | `clang_build_test.sh: field 2: 33 planning calls the same, 0 calls not; made-up files: 2 of 2 as ...` |
| `weight_sums` | `run_tests: every step that ran passed; 0 skipped` |

So with the packages present, every CPU row that does not need a GPU-made file passes: the
"not run" and "in part" of the table above come from the bare machine, not from the code. The
three skipped tests of `integrations.unit` are its own (marked by pytest), not missing
packages.

### Left out (13)

The suite leaves these out in mode `cpu` and says why: each needs test files
("worlds") that the row `setup.target.other_parameters_worlds` makes with the CUDA compiler or
a GPU.

`verifier.entries_and_parts`, `verifier.entries_and_parts.work`, `verifier.extreme_proof_files`,
`verifier.other_parameters`, `verifier.proof_fields_sweep`, `verifier.proof_fields_sweep.work`,
`verifier.record_altered_sets.world`, `verifier.sanitized_files`,
`verifier.served.form.world.kit`, `verifier.walker_on_a_world`,
`verifier.walker_on_a_world.work`, `verifier.what_a_yes_covers`,
`verifier.what_a_yes_covers.work`.

These are verifier tests, and several of them try altered files. They wait for Phase 7, the
first phase with a GPU.

### Failed at first, passed alone (3)

Share 2 had four failures. Three of them were rows stopped at their time limit, or a case that
got no answer in time, while several rows shared two cores. Each was run again alone on a fresh
GitHub machine (`--only <row>`):

| Row | In share 2 | Alone |
|---|---|---|
| `verifier.psc_twin_test` | stopped at its time limit after 617 s | passed in 6.1 s |
| `prover.coins_known_host_test` | stopped at its time limit after 613 s | passed in 9.4 s |
| `tools.pack_layout.refusals` | 1 of 45 cases got no status | passed in 0.9 s |

A row that needs 6 seconds and is stopped after 600 was starved, not wrong. The suite's line in
`SUITE.md` for each row says how many cores it expects; the authors' machine had more than two.

### One row is too large for a 2-core machine

`blocks.tests` builds and runs the 89 tests of the proof library. `SUITE.md` lists it with
8 cores and 13 minutes, and the suite stops a row after five times its listed time. On GitHub it
was stopped at that limit twice: in share 2 after 3,926 s, and alone after 3,923 s. Its screen
stayed empty both times, so GitHub's machines tell us nothing about the 89 tests.

So the row's own command was run by hand in the Mac container, which has 14 cores
(`plans/phase2-blocks-tests.toml`). It ended with exit code 0 after 631 s:

```
tests | passed | 89 tests ran (89 sources, as listed in /home/tester/FlashProve/blocks/tests/TESTS, 1 settings) | 631 s
run_new.py: passed: tests
```

By hand means outside the suite's confinement and without its time limit, and that machine runs
x86-64 code through a translator. So this shows that the 89 tests pass. It does not count as
the suite row passing on real hardware; that needs a machine with 8 cores.

### One row fails on every GitHub machine

`tools.lean_verify.script` tests the shell script around the Lean verifier with a stand-in for
Lean, so it needs no Lean. It makes 344 calls. On GitHub one of them, `floods`, is not as
expected, every time: in share 4 and in three reruns of the row alone.

```
NOT AS EXPECTED: floods: lean.err has more bytes than the bound
```

**What the test checks.** `lean_verify.sh` lets Lean's job write at most 1,048,576 bytes into
any one file, so that a hostile proof cannot fill the disk. In `floods` the stand-in writes
three million bytes. The test then checks that `lean.err` is no larger than the bound.

**What we found** by running the row's command by hand and looking at the file
(`plans/phase2-lean-script.toml`):

| | GitHub machine | Mac container |
|---|---|---|
| Result | 1 of 344 calls not as expected | all 344 as expected |
| Size of `lean.err` | 1,048,619 bytes | 1,048,576 bytes |
| Its last bytes | `…BK IS READ: a stringtimeout: the monitored command dumped core` | `…BK IS READ: a string behind the escape is hashed` |
| `kernel.core_pattern` | `\|/usr/lib/systemd/systemd-coredump …` | `core` |
| Core file limit | unlimited | 0 |

The file is 43 bytes over the bound, and the 43 bytes are one line:
`timeout: the monitored command dumped core`.

**Why.** The script starts Lean like this (`tools/lean-verify/lean_verify.sh:274`):

```sh
timeout 0 prlimit --fsize="$bound" lake env lean ... 2> "$work/lean.err" &
```

`prlimit` puts the size limit on Lean. `timeout` stands in front of `prlimit`, so the limit
does not apply to `timeout` itself, but its error output goes to the same file. When Lean's job
hits the limit, the kernel ends it with a signal whose default action is a core dump. GitHub's
machines have core dumps switched on and hand them to `systemd-coredump`, so the kernel reports
that a core was dumped, and `timeout` adds its own line to `lean.err`, after the bound. In the
Mac container core files are switched off (limit 0). No core is dumped, `timeout` stays silent,
and the file ends exactly at the bound.

**What it means.**

- It is not a false accept. The call still ends with no verdict, as it should.
- The bound holds for Lean. The file is 43 bytes larger than the test allows, not unbounded:
  `timeout` writes this one line once.
- The test's pass or fail depends on how the machine handles core dumps, which neither the
  script nor the test mentions. We saw two settings, one of each outcome. We did not vary the
  limit and the pattern apart.
- This is worth an ordinary bug report to the authors. It is not a security matter.

## What this does not show

- **A test that passes shows only that.** Expected answers on synthetic inputs, not that the
  verifier is sound.
- **Small machines.** GitHub's runners have 2 cores and under 8 GiB, below the 4 cores and
  8 GB planned for this check. Timings here are not comparable with the authors'.
- **Not the whole suite.** 5 rows lack a package, 13 need a GPU, and 66 further rows of the
  table belong to GPU modes only.
- **One compiler.** The matching digest is for g++ 13.3.0 on Ubuntu 24.04.

## Repeat it

On GitHub: fork this repository and start the workflows "Machine A on real hardware" and "CPU
test suite on real hardware". On a Linux machine of your own, with Docker:

```sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase1.toml plans/phase2.toml
machine/container.sh python3 -m fpaudit run plans/phase2-suite.toml
machine/container.sh python3 -m fpaudit run plans/phase2-suite.toml --set suite_options=" --only blocks.tests"
```
