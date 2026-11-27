# Draft issue for trustless-ai/flashprove-onchain-verifier: where `fp-host` parts from `cp_verify`

Not sent. An ordinary issue: in none of these does either program accept what the other
refuses. That project asks for bug reports and pull requests in its README. Everything here is
in [results/second-verifier.md](../results/second-verifier.md).

One further finding is **not** in this draft, on purpose: it could matter for soundness and
goes to the authors in private first. See [rust-port-private-note.md](rust-port-private-note.md).
Send that one before this one.

---

**Title:** `fp-host` against `cp_verify` on 4,806 calls and 2,870 parameter files: agrees on every altered proof; differences in planning calls and parameter-file refusals

**Versions.** This repository at `fc30c96a42b0438306ba9c64542c1b433593595d`; `fp-host` built with
`cargo build --locked --release -p fp-host`, Rust 1.100.0, once for musl and once for glibc.
Reference: FlashProve 0.16.0, commit `9e2bdd8`, `bin/cp_verify` as `verifier/build.sh` builds it
(sha256 `7f9efc1e…4394`). x86-64 Ubuntu 24.04 in a container on an Apple Silicon Mac, so through
a translator; not yet repeated on real hardware.

**What I did.** Gave FlashProve's own test scripts a stand-in for `cp_verify` that runs
`cp_verify`, hands its answer back, and then gives the same arguments to `fp-host`. Compared
exit code, last line and whole output of every call.

**The good news first.** On 2,662 calls with altered proofs, key files, leaf files and records
(`try_altered_copies.py` with both tables, `hostile_leaf_files_test.py`,
`openings_left_out_test.py`, `record_altered_sets_test.py`, and 2,048 one-bit copies of the
small stored proof), `fp-host` gave `cp_verify`'s exit code and last line every time, and the
same bytes in 2,656. In no call did one accept what the other refused.

### 1. A parameter file that the reader refuses ends `NOT CHECKED`, not `NO`

Copy `examples/accepted-proof/config` and change line 32 of `policy.txt` to
`table 4 23 8388608 65535 0 11`.

```
$ cp_verify -plan accounting <folder> 128
parameter file: parameter-table-shape (line 32)
NO: parameter-table-shape (policy)                       exit code 1
$ fp-host -plan accounting <folder> 128
NOT CHECKED: internal-parameter-name                     exit code 5
```

In a whole call on the stored proof files with that folder: `NO: parameter-table-shape (policy)`,
exit code 1, against `NOT CHECKED: internal-stage`, exit code 5.

The cause, I think: `verifier/src/cp_verify.cpp:892` has

```cpp
if (name.rfind("parameter-", 0)) refuse("internal-parameter-name");
```

which holds when the name does **not** begin with `parameter-` (`rfind(prefix, 0)` is 0 on a
match). `fp-core/src/verifier/stage_layout.rs:546` has `if name.starts_with("parameter-")`. The
port also leaves out the line `parameter file: <fault>` that `cp_verify.cpp:889` prints.

This is the one that reaches a whole call, so I would guess the guest too.

How often: I changed every number of every line of that `policy.txt` to ten values, and removed
and doubled each line: 2,870 files, `-plan accounting` on each. On 1,088 of them `cp_verify`
ends `NO: parameter-.. (policy)` and `fp-host` ends `NOT CHECKED: internal-parameter-name`
(`parameter-stages-shape` 518, `parameter-group-shape` 278, `parameter-range` 140,
`parameter-line-order` 63, `parameter-table-shape` 36, `parameter-one-mask-code` 28,
`parameter-own-code` 24, `parameter-line-missing` 1).

### 2. `-plan request` and `-plan arrays` fail on the unaltered example

```
$ E=examples/accepted-proof
$ cp_verify -plan request $E/config/policy.txt $E/config/KL.bin 128 -layout $E/config/layout.txt -prompt $E/example.req -reply $E/example.y -q
PLAN ONLY: no proof was checked                          exit code 4
$ fp-host (the same arguments)
NOT CHECKED: internal-stage                              exit code 5
```

The same with `-arrays` in place of `-layout`, and for `-plan arrays $E/config 128`. Nothing on
standard error. `-plan accounting` and `-plan id` are fine. In FlashProve's
`extreme_files_test.py` this is 2,055 of 2,141 calls.

### 3. Other names for a refusal, in `-plan accounting`

| `cp_verify` | `fp-host` | calls |
|---|---|---:|
| `plan-layout: a line is neither a group's nor a block's` / `NO: plan-layout` | `NO: plan-layout-read` | 19 |
| `plan-layout: an array has no block` / `NO: plan-layout` | `NO: plan-layout-reqframe` | 7 |
| `NO: KL-shift-range` | `NO: af-policy-sh` | 4 |
| `NO: KL-norm` | `NO: af-policy-sh` | 1 |

Both exit with code 1. In a further 4 calls the name is the same and the reason line before it
is missing.

In the parameter-file sweep, 35 more files end `NO: plan-layout` in `cp_verify` and, in
`fp-host`, with a name that seems to carry debugging output:

```
NO: plan-layout-diag l=4 m=0 names=["M3", "M0", "M1", "M2"] sizes=[(2731, 1536), (5462, 20), (1366, 16), (683, 4)]
```

### 4. A panic where `cp_verify` says `NO: plan-tau`

With line 2 of `policy.txt` changed from `sec 128` to `sec 127` (and likewise with the second
number of the line `work smallness` set to 1), `cp_verify -plan accounting` ends `NO: plan-tau`,
exit code 1. `fp-host` ends with exit code 101:

```
thread 'main' (11) panicked at fp-core/src/verifier/stage_links.rs:332:17:
plan-tau
```

### 5. Lines left out

Without `-q`, `fp-host` does not print `cp_verify`'s progress lines (`ok public inputs: ...`,
`layout: ...`, `link 1: ...`). The closing lines are the same.

### 6. Memory at full size

On `examples/full-size`, `cp_verify` peaked at 3.4 GB and said `YES`. `fp-host` was killed at
7.5 GB, all the container had, so I have no verdict from it at full size.

**To see it again:** <link to this repository>: `machine/build-second-verifier.sh`, then
`plans/phase10-second-verifier.toml` and `plans/phase10-second-verifier-more.toml`. One row per
call: `results/second-verifier/container-on-arm64/calls.tsv`; one per parameter file:
`parameter-files.tsv` beside it.
