# To-do

What is left in this check of FlashProve's verifier, in the order it is worth doing.
What is already done is in the table at the top of [README.md](README.md).

The rules in the README hold for every item: ordinary user, never get past an error by force,
log every command, and if something false is ever accepted, stop and report it privately.

## First: what Phases 10 and 11 left

- [ ] **Tell the Rust port's authors, in private.** The port admits parameter files that
      `cp_verify` refuses (`no-wrap-ledger-eps`). The order and the text are in
      `reports/rust-port-private-note.md`. Yours to send. Until it is sent and they have had
      time, nothing of Phase 10 goes public.
- [ ] **Then the ordinary report to them**, `reports/rust-port-differences.md`: the planning
      calls, the parameter refusals that end `NOT CHECKED`, the panic, the names.
- [x] **Phases 10 and 11 on real hardware.** On a GitHub machine (28 November), with the sweep
      cut to 512 copies for its two cores: the same results as on the Mac. The table of
      parameter files is the same row for row.
- [ ] **The port at full size.** It was killed at 7.5 GB here. On a machine with more memory:
      the full-size stored proof, and the 363 altered digests of Phase 6, where a copy that
      walks two openings of a tree together is most likely to part from `cp_verify`.
- [~] **The other no-overflow conditions.** Nine names of `cp_verify.cpp` 1484 to 1523 are not
      in the port's source; only `ledger-eps` was shown by a run. `tools/no_wrap_guards.py`:
      six of the nine are built from constants and hold for every file, so their absence
      changes nothing. `ledger`: with the call lines refitted (`tools/wider_model.py`), a
      planning call at width 32,768 ends `no-wrap-ledger` in `cp_verify` and goes past it in
      the port, which refuses later at `w-shape-mW`, a check `cp_verify` has too. Left: a file
      that `ledger` alone separates, if one exists, and `guard-radix-clamp`.
- [ ] **The Bend copy** (`AbdelStark/flashprove-bend-verifier`). Not run. It has a fuzz test of
      its own against `cp_verify` and takes only the four published configurations. Its native
      program `verify-bend` takes `cp_verify`'s command line (five files, then `-id`, `-policy`,
      `-data`, `-j`), so Phase 10's stand-in can ask it as a third verifier. Pinned on 28
      November at `b5f7b48`; it pins FlashProve at our commit too. Building it means letting its
      own scripts fetch and run the Bend 2.0.40 toolchain (they check the archive's SHA-256);
      the session's permission rules stopped that. Yours to allow, in the container only.
- [x] **`tools.lean_verify.script` once more, alone, in this container.** A run by hand under
      load had three calls not as expected. Alone, through `plans/phase2-lean-script.toml`, all
      344 calls are as expected: it was the load.
- [~] **The three families of false claims** (below, row RES-51): what they led to at their
      worst is now tried by lying provers and refused; the ways in that the row names are not.
      Phase 11 took the cheaper row, PS-52.

## Then: the cheating prover (Phase 8), on a CPU

No rented machine is needed for these.

- [x] **Add the `links-seam` lie** to `cheating-prover/toy.cpp`: a false product in the first of
      two links gives a 54,072-byte proof, refused at `BASE: the masked message in the proof does
      not satisfy the linear claim`.
- [x] **Give every forgery to the second verifier too.** FlashProve's Python verifiers
      (`tests/new/second/toy_check.py`, `links_check.py` and `files_check.py`, mode `--cheats`)
      refuse all nine lies at the same checks as the C++ verifier.
- [~] **Rebuild the stored forgeries.** `examples/protocol-toy-false-files/LIST.tsv` lists 12
      forged files; the makers of eleven are not released. Each is rebuilt as one named lie and
      compared with the stored file. The table is in `results/cheating-prover.md`.
  - [x] the same bytes: leaf file `LINK_ONE_CELL`, key files `FOLDEQ_OTHER_ROW` and
        `MEMBER_OTHER_SUM`, the whole proofs `SEAM_FALSE_ROW` and `SEAM_V_FITTED` (each with
        its honest neighbour), the product proof `PSC_FALSE_TARGET`
        (`cheating-prover/false_product.cpp`), the links proof `SEGMENTS_OTHER_CHAIN`
        (`cheating-prover/links_second_sending.cpp`), and the leaf file `BENT_SWAP`, which is a
        script's and which FlashProve's own script makes too.
  - [~] the same kind, refused with the same words, other bytes: key files `WF_KEY_OUTSIDE`
        (another cell), `LKP_WRONG_ROOT` (another wrong root), `KEY_ROOT_OF_ANOTHER_TABLE`
        (another second table); the whole proof `SEAM_OTHER_MATRIX` (another matrix).
- [ ] **One lie for each check the suite says nothing tests** (`SUITE.md:183` to `188`):
  - [x] the last-round check that the re-encoded word matches the opened symbols
        (`blocks/iop/base_case.h:243`). Phase 4 found this one reached by nothing. The `last-round`
        lie reaches it: an honest proof whose last-round message is perturbed in the kernel of the
        linear form. First run in the repository to show this check refusing a false proof.
  - [x] a commitment to a word far from the code (`cheating-prover/far_from_code.cpp`: every
        second symbol changed after encoding; refused at the BASE linear check).
  - [ ] the first chain and the shared chain using one set of codes, one shape and one table.
        It belongs to whole proofs of a request, which need the files a GPU makes.
  - [x] a lawful count at a repeated table row in the lookup routines
        (`cheating-prover/lawful_count.cpp`: counts at the later copy, and split over both, are
        accepted). This one is an honest test, not a lie.
  - [ ] a prover that retries its nonces against a word mixed from two codewords. Left out on
        purpose: it is a search for a proof that passes by luck, not one named lie.
  - [x] the approximate range check's own test, `tail_twin_test` (built and run in Phase 4)
- [~] **The three families of false claims** the authors saw accepted in their own toy tests
      (`docs/limits-all-rows.tsv`, row RES-51): a public input that is in no query, a public fact
      stated twice, and public parameters under which a test says nothing. No released test puts
      a cheating prover to the rules that closed them (R0.4, R0.5, R13.5, R14.9).
      What the families led to at their worst is now tried and refused: a key for a matrix with
      a cell out of range, a false target of a claim on the table, a claim on another matrix.
      The ways in that the row names are not: they need test programs in which a public input
      is left out of a first query or is given twice.
- [x] **Say which refusal place each lie reaches.** Measured with clang's coverage
      (`plans/phase8-coverage.toml`): the three lies of `toy.cpp` fire seven refusal places, two
      of which never fired in Phase 4. The nine key and leaf lies fire 19 and the three
      whole-proof lies 10, none of them new. The two far-from-the-code commitments fire five,
      the same as the seam lies.
- [x] **Give the three whole-proof lies to FlashProve's Python verifier**
      (`tests/new/second/proof_check.py --cheats`, a mode that no script of FlashProve runs):
      all three refused as expected, the honest neighbours accepted, and the two verifiers
      agree on whether the first chain alone refuses.
- [x] **The eight lies of 27 November on real hardware** (workflow "Phase 8 on real hardware"):
      eleven steps, all as expected, the same bytes as on the Mac.
- [x] **Run `plans/phase8-toy.toml` on a GitHub machine** (workflow "Phase 8 on real
      hardware"): every lie is refused there too, and the remade forgeries are the same bytes.

## Needs a rented machine

- [ ] **Phase 5: the Lean verifier.** Run `plans/phase5.toml` on a machine with 32 cores,
      128 GB of memory and 150 GB of disk. Then write `results/lean-crosscheck.md`: what
      repeated, time, memory, cost, and every difference from the docs.
- [ ] **Phase 6: do the two verifiers agree?** An alteration tool that names places by kind of
      item, about 100 altered copies of the full-size proof, both verifiers on each, and the
      agreement table. Then publish v0.2.
- [ ] **Phase 6: the second stored set.** Run the two-readers plan on
      `examples/full-size-clipped-gap` (the authors count 250 digests there).
- [ ] **Phase 7: fresh proofs from a GPU** (one H100). This also unlocks the 13 suite rows that
      were left out, and `proof_fields_sweep_test.py` and `extreme_proof_files_test.py`.
- [ ] **Phase 8 on the small model.** The cheating prover against `cp_verify` itself, on real
      proof files. Needs the GPU.
- [ ] **Phase 9: hiding** (optional).

## Smaller open items

- [x] **Five suite rows and 13 skipped steps.** With `machine/Dockerfile.extras` (numpy, gguf,
      pyyaml, tqdm at FlashProve's pins, pytest, clang++), all six rows pass on a GitHub machine.
- [ ] **`blocks.tests` on real hardware.** It needs 8 cores; GitHub's machines have 2. So far it
      has passed only by hand on the Mac container.
- [x] **The two-readers run on real hardware.** On two GitHub machines (29 November), in two
      halves with `rows`, as one machine would pass the six-hour limit: the joined table is the
      same bytes as the Mac's.
- [ ] **Two ordinary bug reports to FlashProve's authors.** Neither is a security matter. Each
      report must say how it happened and give the exact steps to see it again. Both are
      drafted in `reports/` and explained in `BUGS.md`; sending them is yours.
  - [ ] `tools/lean-verify/lean_verify_test.sh`: the call `floods` fails on a machine where core
        dumps are on. `timeout` adds one line of 43 bytes to `lean.err`, past the bound.
        Steps: `plans/phase2-lean-script.toml`. Details: `results/phase2.md`.
  - [ ] `tools/parser/parse_files.py`: when it refuses an altered digest, its message names a
        byte before the altered one and blames a proof-of-work test or an empty opening.
        Steps: `plans/phase6-two-readers.toml`. Details: `results/two-readers.md`.
- [x] **Two parameter-file forms nobody ran**, one of which `cp_commit` rejects and `cp_verify`
      does not (`docs/limits-all-rows.tsv`, row PS-52). Phase 11: the released `cp_verify`
      plans both. `cp_commit` itself needs a GPU and was not run.

## Decisions that are yours

- [ ] Make the repository public. The plan says v0.1 should be public; it is tagged but private.
      Not before the Rust port's authors have been told (above), or else without the Phase 10
      pages: `results/second-verifier.md`, `results/second-verifier/`, the two drafts in
      `reports/` and the third section of `BUGS.md`.
- [x] Add a `LICENSE` file. Apache-2.0, with a `NOTICE` that names the code taken from
      FlashProve.
- [ ] Keep the mix of languages (a thin Python runner, tools in Rust, the cheating prover in
      C++ because it builds on FlashProve's C++ library), or move the runner to Rust.
- [ ] Rent the large machine for Phase 5, and the GPU for Phases 7 and 8.
- [ ] Send the grant application with this repository as the work sample.
