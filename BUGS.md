# The two bugs

Both were found while repeating FlashProve's own tests (0.16.0, commit `9e2bdd8`). **Neither is a
security problem:** in neither case is anything false accepted. They are small faults in the
tooling around the verifiers, not in a verifier.

A third matter came up later, in another project's copy of the verifier. It is
[at the end](#3-later-and-in-someone-elses-code-the-rust-port), and it is the one to handle
with care.

## 1. A test of the Lean script fails on machines that dump core

**What happens.** `tools/lean-verify/lean_verify_test.sh` makes 344 calls. On every GitHub
machine one of them, `floods`, ends with
`NOT AS EXPECTED: floods: lean.err has more bytes than the bound`. On the Mac container all 344
pass.

**How it was found.** The suite row `tools.lean_verify.script` failed in the CPU suite on
GitHub and in three reruns alone. We ran the row's command by hand on both machines and looked at
the file the test complains about. It has 1,048,619 bytes; the bound is 1,048,576. The 43 extra
bytes are one line: `timeout: the monitored command dumped core`.

**Why it is a bug.** The script starts Lean as
`timeout 0 prlimit --fsize="$bound" lake env lean ... 2> lean.err` (`lean_verify.sh:274`). The
size limit holds for what stands behind `prlimit`. `timeout` stands in front of it and writes to
the same file. When Lean's stand-in hits the limit the kernel kills it, and on a machine that
dumps core `timeout` adds its own line, past the bound. The test (`lean_verify_test.sh:763`)
allows the bound and not one byte more. So the test passes or fails by a machine setting that
neither file mentions.

**How serious.** Low. The script still ends with no verdict, as it should
(`lean_verify.sh:285`). The overrun is one fixed line, written once. The cost is a red row on a
stock GitHub machine, which sends a newcomer looking for a fault in the verifier that is not
there.

**Not known yet.** We saw two machines, one of each outcome. The core-file limit and the core
pattern were not varied apart. One try on 27 November, in the Mac container: with the core-file
limit raised to `unlimited` and the pattern left at `core`, no line was added and `lean.err`
ended at the bound. So the limit alone does not bring the fault about there, on a translated
machine. Which of the two settings does it on real hardware is still open, and the report should
say so. (That try ran by hand while other runs loaded the machine, and three other calls were
not as expected under both limits. Run again alone through its plan, the row passed: 344 calls,
all as expected. So those three were the load, not a fault.)

**See it again.** `plans/phase2-lean-script.toml`. Details: `results/phase2.md`, "One row fails
on every GitHub machine".

## 2. The parser blames the wrong place when an opening is damaged

**What happens.** Turn one bit in a Merkle digest of the full-size proof. The parser refuses
the file, which is right. But its message names a byte *before* the changed one, and another
fault. Example: the bit was turned at byte 17,978,372, in an opening of round 19, and the parser
says `REFUSED: the proof file at byte 17972268: shared: work in round 27 CS`.

**How it was found.** Phase 6 gave 363 altered proofs to `cp_verify` and to the parser. Reading
the parser's 363 last lines: 282 blame a proof-of-work test in a later round, 81 say "nothing
was opened", and none mentions an opening that does not fit.

**Why it happens.** Read in the source: the parser's reader tries each tree's opening, and when
one does not lead to its root it goes back and carries on as if that tree had not been opened in
this round (`open_tree`, `tools/audit/cut.py:266` to `292`, "or returns 0 and restores it"). The
true reason, `another root`, is thrown away. The reader then fails at whatever comes next, and
prints the byte it went back to.

**How serious.** Very low, and the weaker of the two. The verdict is right, and the parser is
untrusted by design. Only the message is wrong: someone hunting a damaged proof with it would
look in the wrong place. The authors could fairly answer "works as designed".

**See it again.** `plans/phase6-two-readers.toml`. Details: `results/two-readers.md`. (`TODO.md`
names `tools/parser/parse_files.py`; the cause sits in `tools/audit/cut.py`, which it uses.)

## 3. Later, and in someone else's code: the Rust port

**What happens.** Phase 10 gave the same altered files to `cp_verify` and to a Rust port of it
(`trustless-ai/flashprove-onchain-verifier`), which another project builds an on-chain verifier
on. `cp_verify` did what its sources say. The port parts from it in two kinds of way.

**The ordinary kind** (nobody accepts anything): its planning calls `-plan request` and
`-plan arrays` fail even on the unaltered example; a parameter file that the reader refuses gets
`NOT CHECKED` where `cp_verify` says `NO` (1,088 of 2,870 altered files, one test turned
round); two files make it panic; some refusals carry other names.

**The kind to handle with care.** `cp_verify` refuses a parameter file whose eps is 2^48 or
more (`NO: no-wrap-ledger-eps`): the condition keeps a norm's equations from wrapping round the
field. The port has no such test and goes on, for eps up to 2^59.

**How it was found.** By changing every number of the parameter file, one at a time, and asking
both programs (`tools/parameter_file_sweep.py`). Three files of 2,870 came out "one plans, the
other refuses". Then repeated by hand, twice, with two builds, and read in both sources.

**How serious.** Not known, and that is the honest answer. Nothing was accepted: no proof
exists under such a file, and making one takes a prover and a GPU. But the provider writes the
parameter file, the missing test is one the reference's own argument needs, and the port is
meant to stand under an on-chain verifier. Treat it as a possible soundness fault of the port
until its authors say otherwise. It is not a fault of FlashProve.

**Whom to tell, and how.** The port's authors, **in private first**. Their repository has no
security policy and private reporting is off, so `reports/rust-port-private-note.md` gives an
order: a first line that says only that something was found, then the note. The ordinary
differences can go into a public issue afterwards (`reports/rust-port-differences.md`).

**What it changes for you.** Do not make this repository public while it holds
`results/second-verifier.md`, the files beside it and these drafts, until the port's authors
have had the note and some time. Everything else here can be published as it is.

**See it again.** `plans/phase10-second-verifier.toml` and
`plans/phase10-second-verifier-more.toml`. Details: `results/second-verifier.md`.

## Who to tell about the first two

- **The authors, as two ordinary issues** at `github.com/anthropics/FlashProve/issues`. Neither
  has been reported there. Do not use the security route: `SECURITY.md` is for false accepts.
- **Expect no answer.** The README says "not maintained, not accepting contributions", and none
  of the four open issues has a reply from a maintainer. The reports are worth filing for the
  public record, and for the next person who meets the red row.
- **Anyone who runs the CPU suite on GitHub's machines** will meet bug 1. It is worth one line
  in whatever you send the four projects in `results/neighbours.md`.

## Other things to know

- **Each report needs** the version, the exact command and its output. Both plans above give
  that, and `reports/` has a draft for each.
- **Do not oversell them.** In a grant application they are "two small tooling faults found
  along the way". They say that the repetition was done with care, not that the verifier is
  weak.
- **A real false accept goes another way.** Private vulnerability reporting is switched off on
  FlashProve's repository, so `SECURITY.md`'s second rule holds: open an issue that says only
  that a problem was found, with no details.
