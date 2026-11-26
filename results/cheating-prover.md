# Phase 8: a cheating prover anyone can run

This is the gap FlashProve's authors call the most important: "No row on this page gives
`cp_verify` a proof made by a cheating program" (`SUITE.md:181`), and their own lying proofs
"are not in this repository, so these trials cannot be repeated from it" (`lean/GAPS.md:407`).

This phase builds a cheating prover that **is** in the repository, on FlashProve's own library
`blocks/`, at toy size on a CPU. For each lie it makes a complete, well-formed proof of a false
statement and gives it to FlashProve's C++ verifier, recording which check refused it.

## The short version

- The honest prover **will not lie.** Told to assert a false statement, it aborts at its own
  sumcheck self-check (`blocks/iop/psc.h`). The sumcheck is sum-binding: the prover never sends
  the coefficient the sum fixes, so it cannot forge that coefficient — it stops instead.
- So a cheating prover has to deviate from the honest code. The first one does, and its forged
  proof is **refused by the C++ verifier** at the check the design relies on.
- No forged proof has been accepted. Nothing here is a soundness break.

## Why the honest prover cannot lie

The toy run `product` proves that three committed vectors satisfy `a_i * b_i = c_i`. Force the
honest prover to commit a false `c` and it dies:

```
blocks/iop/psc.h:246: psc: the round polynomial does not sum to the running claim
```

The sumcheck prover computes each round polynomial and omits the one coefficient the verifier
will reconstruct from "the polynomial sums to the running claim". If the statement is false, no
honest polynomial has that property, and the `BLK_REQUIRE` fires. This is the sum-binding of the
sumcheck, seen from the prover's side. It is why the authors' cheating provers, and ours, are
separate programs rather than a flag on the honest one.

## The lies, and where the verifier catches each

| cheat | the lie | verdict | the check that refused it |
|---|---|---|---|
| `seam-false-row` | in the `product` toy, commit one word to the Merkle tree, run the sumcheck over another (true) word | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `links-seam` | the same lie in the first of a chain of linked products (the `segments` toy): the tree holds a false product, the sumchecks run over the honest vectors | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `last-round` | an honest proof whose last-round message is perturbed in the kernel of the linear form, so it passes the linear check but its re-encoding does not match the committed columns | REJECT | `BASE: the encoding of the masked message differs from the opened symbols at a listed position` |

Both cheats keep the hash chain honest: they commit a word in which `a_5 * b_5 != c_5`, but run
the sumcheck over the honest word, so the sumcheck closes. The lie surfaces only at the end of
the proximity test, where the opened columns of the committed word are checked against the linear
claim the sumcheck left behind. `links-seam` lies in the first link of a chain: the tree holds
the false product, and every sumcheck, also the later links', runs over the honest vectors. So it
also shows that a lie early in a chain is carried to the one proximity test that ends the whole
run. That BASE check is the one the
repository's stored forgeries name (`examples/protocol-toy-false-files/`, the `SEAM_*` and
`SEGMENTS_OTHER_CHAIN` files), reached now by a prover a reader can build and run, and confirmed
against the C++ verifier, which no released test does.

This refusal site is one of the 901 in the [Phase 4 map](coverage.md): `BASE` in the proximity
test. A byte-flip sweep (Phase 4) never reaches a `BASE` *linear-claim* refusal, because a flipped
byte breaks a hash first. A cheating prover reaches it on the first try.

## Which refusal site each lie reaches

The two seam lies are refused at the same source line, `blocks/iop/base_case.h:225`:

```
if (left != target_star + lambda * S.target)
  return V.ch.refuse("BASE: the masked message in the proof does not satisfy the linear claim");
```

That line is in the [Phase 4 map](coverage.md) of 901 refusal sites. There it is reached too:
the full verifier's altered-file tests fired it 223 times. So the cheating prover and the
released tests meet at one check, from opposite sides -- the tests by damaging a real proof, the
cheating prover by building a false one.

**The check right below it: reached now.** `base_case.h:243` is the last-round re-encoding
check:

```
if (symbol_at(cj, x, m[j].data(), r[j].data()) != masked)
  return V.ch.refuse("BASE: the encoding of the masked message differs from the opened symbols at a listed position");
```

It is the first of the six checks `SUITE.md` says no run has shown refusing a false proof
(`SUITE.md:183`). In the Phase 4 table its reach was **never**: no suite row and no byte-flip in
the 2,048-copy sweep made it fire. The `last-round` lie reaches it. The lie is an otherwise
honest proof whose sent last-round message carries a perturbation `d` with
`inner(single_rows_main_form, d) = 0`: the linear check at line 225 still holds, because `d` is
in the form's kernel, but the message no longer re-encodes to the committed columns, so this
check refuses it. It is the first run in this repository to show this check refusing a false
proof, and it refuses it.

Reaching it needs a message sent from inside `base_prove`, so the cheating prover copies
`base_prove` and `iopp_prove` (`blocks/iop/base_case.h`, `blocks/iop/iopp.h`) and changes one
marked block; a reader can diff the copies against the library to see that nothing else differs.

### Measured, not only read

The lines above come from the verifier's messages. `plans/phase8-coverage.toml` measures the
same thing the way Phase 4 did: the cheating prover is built with clang's coverage, the honest
control and each lie run as one call each, and `refusal-sites` reads which places fired. A place
counts as refusing only if it fires in a refused call and not in the accepted one.

| place | what it is | lies that fire it | in Phase 4's table |
|---|---|---|---|
| `blocks/iop/base_case.h:225` | the linear check | `seam-false-row`, `links-seam` | refused there too |
| `blocks/iop/base_case.h:243` | the last-round re-encoding check | `last-round` | **never fired** |
| `blocks/chain/session.h:65` | the session's verdict after a rejected chain | all three | **never fired** |
| `blocks/chain/rounds.h:867`, `:946` | the chain noting and reporting a refusal | all three | refused there too |
| `blocks/toy/product.h:371`, `blocks/toy/segments.h:270` | the toy verifiers passing the refusal on | by toy | not in `cp_verify` |

Seven places refuse something; two of them never fired in any of Phase 4's 4,803 calls. One is
the re-encoding check, as read above. The other, `session.h:65`, is not a check of its own: it
is where a verifier session answers "not accepted" after one of its chains was refused, a line
`cp_verify`'s calls never passed through.

The table is [`coverage-of-the-lies/`](coverage-of-the-lies/), once from the Mac container and
once from a GitHub machine; the two agree on every place. It covers the three lies of
`toy.cpp`; the commitments far from the code print the same message as the seam lies and were
not measured this way.

## Refused by two verifiers, not one

FlashProve has second verifiers for the toy runs, written in Python
(`tests/new/second/toy_check.py` for the product run, `links_check.py` for the links run). They
call no code of the library `blocks/`: their formulas come from the format's text. Their mode
`--cheats` takes forged proofs as files and checks that both verifiers refuse each one at the
check named beforehand.

The cheating prover writes the three lies of `toy.cpp` as such files, and the second verifiers say:

| lie | named beforehand | the Python verifier | the C++ verifier |
|---|---|---|---|
| `seam-false-row` | D4 | `D4 (BASE: the linear check fails)` | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `last-round` | D5 | `D5 (BASE: a check at a position fails)` | `BASE: the encoding of the masked message differs from the opened symbols at a listed position` |
| `links-seam` | D4 | `D4 (BASE: the linear check fails)` | `BASE: the masked message in the proof does not satisfy the linear claim` |

Their last lines are `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` and
`links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED`.

So each lie is refused twice, by two programs that share no code, at the same check. For the
`last-round` lie that matters most: the check that nothing had reached is now shown to refuse a
false proof in both verifiers.

One limit. The second verifiers read only runs whose mask words are as long as the main words,
and `links_check.py` only runs of three links. So the three files are made at those sizes
(39,984, 39,600 and 61,760 bytes), not at the sizes of the first table. The lies are the same.

## An honest test: a lawful count at a repeated table row

One of the six untested checks is not about a lie at all. `SUITE.md` says no row tests "that
the verifier's lookup routines accept a lawful count at a repeated table row".

The lookup argument shows that every key is a row of a public table. The prover sends, for each
table row, how many keys it counts there. When a row's value stands in the table twice, a key
with that value may be counted at either copy. FlashProve's honest prover always picks the first
copy (`lkp_count()`, `blocks/iop/lkp.h`), so no test of the library ever shows the verifier
another lawful count. A verifier that refused one would turn away an honest prover written
differently.

`cheating-prover/lawful_count.cpp` runs the library's own lookup fixture "a table laid twice"
(rows 7, 8, 9, 10, each standing twice) with the library's own honest prover, changing only
where the counts stand:

| where the counts stand | counts moved | proof | verdict |
|---|---:|---:|---|
| at the first copy, as the honest prover does | 0 | 161,872 bytes | ACCEPT |
| at the later copy | 28 | 161,936 bytes | ACCEPT |
| split over both copies | 13 | 160,240 bytes | ACCEPT |

All three are true statements with a lawful count, the verifier accepts all three, and the three
proofs differ. So this untested claim holds on this fixture.

What it does not show: one fixture, one witness, and no unlawful count. A count moved to a row
with another value would be a lie; that is not tried here.

## A word far from the code

`SUITE.md` lists among the things no row tests: "That a commitment to a word far from the code
is refused, which is what the proximity test is for: the committer here always commits to a
codeword, so no test can commit to a word that is none."

The committer always commits to a codeword because the CPU engine encodes the rows itself.
`cheating-prover/far_from_code.cpp` lets it encode and then changes every second symbol of the
word before the Merkle tree is built over it. No hash is broken: the tree, the root and every
opening are of the changed word. Everything else is FlashProve's honest prover, called
unchanged, on an honest witness.

The code here has length 8,192 and 1,041 coefficients, so two codewords differ in at least 7,152
symbols. A changed row differs from its own codeword in 4,096 symbols and from every other
codeword in at least 3,056. No codeword is near it.

| what was committed | symbols changed | verdict | the check that refused it |
|---|---:|---|---|
| codewords (the honest control) | 0 | ACCEPT | |
| row `a` changed | 4,096 | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| rows `a`, `b`, `c` changed | 12,288 | REJECT | the same |

So a commitment to a word far from the code is refused. It is refused at the end of the
proximity test, at the linear check of `base_case.h:225`: the positions drawn on the first word
hit changed symbols, those enter the claim on the next, shorter word, and that word cannot meet
it.

FlashProve's second verifier, in Python, refuses both commitments too, at the same check
(`D4 (BASE: the linear check fails)`), when it is given them as files at the size it reads.

Not tried: a word *near* the code, with a few symbols changed. A proximity test accepts such a
word by design when no drawn position hits a changed symbol; that would be no false accept, and
it is not the claim tested here.

## A lying committer: key files and leaf files

The lies above are judged by the toy runs' own verifiers. Key files and leaf files are judged by
`check_key()` and `check_entry()` (`blocks/frame/`), the routines that `cp_verify`'s stages
`key` and `leaf` call.

`cheating-prover/key_and_leaf.cpp` follows FlashProve's own tool for the toy instance
(`blocks/frame/handover_files.cpp`) step by step, with the same matrix and the same fixed
randomness. That tool builds the committed table and the proofs from two copies of the matrix.
A lying committer hands them different copies:

| lie | what is false | verdict | the check that refused it |
|---|---|---|---|
| `key-cell-outside` | one cell of the committed matrix is 4, just outside its range of -4 to 3; the range proof runs over the honest matrix | NO | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `key-fold-other-tail` | the row into which the key's proof folds the table's rows is sent with another random tail than that fold has | NO | the same |
| `key-other-combination` | the vector `W` that the key's proof sends as the combination of the claims' vectors is not that combination | NO | the same |
| `leaf-one-cell` | the leaf table's copy of the matrix differs from the first table in one cell | NO | the same |

The honest key file and leaf file are accepted.

The first and the last lie hand the tool's two users of the matrix different copies. The two in
the middle lie inside a step of the key's proof. The library asks the committer for the folded
row and for the combination through interfaces, so a thin wrapper stands in between, hands every
call on, and raises the first entry of what comes back by one. Each wrapper also runs once
without the lie: those keys are accepted, so it is the changed value and not the wrapper that is
refused.

FlashProve's second verifiers for key files and leaf files, in Python
(`tests/new/second/key_check.py` and `entry_check.py`), refuse all four files too, and say in
which test: the key with a cell outside its range and the key with a false combination at `D4`
in the test on the key's own rows, the key with another tail at `D4` in the test on the folded
row, the lying leaf at `D4` in the link's test. Their last line is
`4 false files, ALL REFUSED AS EXPECTED`.

### Two stored forgeries, made anew

The repository stores twelve forged files with these words: "The code that lies is not in this
repository, so the eleven files that such builds made cannot be made anew from it"
(`examples/protocol-toy-false-files/stored_false_test.py`).

The plan writes our files and compares them with the stored ones, byte for byte:

| our file | stored file | |
|---|---|---|
| the honest key file | `honest/key-and-entry/key.file` | the same bytes |
| the honest leaf file | `honest/key-and-entry/entry.file` | the same bytes |
| `leaf-one-cell` | `false/key-and-entry/entry.cheat-LINK_ONE_CELL.file` | **the same bytes** |
| `key-fold-other-tail` | `false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file` | **the same bytes** |
| `key-cell-outside` | `false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` | other bytes |

So two of the eleven can now be made anew, bit for bit: our lying leaf file is the stored
`LINK_ONE_CELL` forgery, and our key with another tail is the stored `FOLDEQ_OTHER_ROW` forgery.
Nothing was searched for this. Each lie changes the first entry by one, the first thing one
would try, and the file came out identical. The same holds on the GitHub machine.

The key with a cell outside its range is the same kind of lie as the stored `WF_KEY_OUTSIDE`
(its description: "one cell of the committed matrix lies just outside its range") and is refused
with the same words, but it is not the same file: the authors' build changed another cell or
another value. We did not go looking for which.

## What has not been reached yet, and why

Of the six checks `SUITE.md` names, four are now covered: the last-round re-encoding check, the
lawful count at a repeated table row and the word far from the code (all above), and the
approximate range check's own test, built and run in [Phase 4](coverage.md). Two remain:

- **One set of codes for a request's first chain and the shared chain.** `SUITE.md` says that
  without this check "a claim on another matrix was accepted in a test program". It belongs to
  whole proofs of a request, not to the toy runs, so it needs the files a GPU makes.
- **A prover that retries its nonces** against a word mixed from two codewords. That is a search
  for a lucky proof, and it is not built here.

Also open: the other stored lies about key files (`LKP_WRONG_ROOT`, `MEMBER_OTHER_SUM`,
`KEY_ROOT_OF_ANOTHER_TABLE`) and the three about whole proofs of a request
(`SEAM_*`). Each lies inside one protocol step of the committer or the prover, not in the
matrix it is given, so each needs that step written again with the lie in it.

## What this does not show

- **Toy size, synthetic data, CPU.** The `product` run has no model, no key file, no stored
  table. A forgery of `cp_verify` on the real format (Phase 8 at the small model, needing a GPU)
  is a separate, larger task.
- **Nine lies and one honest test so far,** reaching two different checks. More, reaching more
  of the 785 checks Phase 4 found unreached, are the point of the phase.
- **A refusal is not a theorem.** That the verifier refused these forgeries does not prove it
  refuses all of them. It does turn an untested check into a tested one, with a proof a reader
  can rebuild.
- **Two machines now.** The lies were first run in the Mac's translated container and then on a
  GitHub machine with real x86-64 hardware and the SHA extensions; both refused every forgery.
  The verdicts do not depend on the processor.

## Repeat it

```sh
machine/build-cheating-prover.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase8-toy.toml
```
