// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// A cheating prover for FlashProve's toy "product" run, built on the library blocks/.
// For each named lie it makes a complete, well-formed proof whose statement is false and
// hands it to FlashProve's C++ verifier (toy_verify, blocks/toy/product.h). It prints, per
// lie, the verdict and the name of the check that refused it, and a final summary line.
//
// It changes nothing in the checkout. It only reads the library's headers and runs its
// prover and verifier on data of its own.
//
// Usage: toy-cheating-prover [all | honest | can-the-honest-prover-lie | <cheat name>]
// Exit code: 0 the honest control was accepted and every forgery refused; 1 the honest
// control was refused or a run failed; 2 a wrong argument or bad parameters; 9 A FORGERY
// WAS ACCEPTED (a soundness break: see cheating-prover/README.md, "If a forgery is accepted").
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include <sys/wait.h>
#include <unistd.h>

#include "engine/engine_cpu.h"
#include "toy/product.h"
#include "toy/toy_coins.h"

using namespace blk;

namespace {

constexpr int EXIT_FORGERY_ACCEPTED = 9;
constexpr u64 WITNESS_KEY = 20;          // fixes the witness and the randomness, so a run repeats
constexpr size_t FALSE_PLACE = 5;        // which product a_i*b_i = c_i a cheat makes false

// The toy run used throughout: small enough to finish in under a second, a 32-bit target so a
// run is short. No check is weakened; the size only sets how many bits a forger would need to
// guess, which no honest or cheating path here relies on.
ToyRun small_run() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return toy_size(set, 10, 13, 9, {StageChoice{1, 1, 12, 10}, StageChoice{0, 0, 12, 12}});
}

// The honest witness: three rows a, b, c with c = a * b, from a fixed key.
Table honest_witness(const ToyRun &run) {
  Table abc(1, 3, run.shape.codes.base[0].ell);
  ToyCoins(WITNESS_KEY).fill(abc.a.data(), 2 * abc.len);
  for (size_t i = 0; i < abc.len; i++) abc.set(2, i, abc.at(0, i) * abc.at(1, i));
  return abc;
}

// The honest prover (a copy of toy_prove, blocks/toy/product.h), kept here so the cheating
// variant below can sit beside it and differ in one line.
std::vector<u8> honest_prove(const ToyRun &run, const Table &abc) {
  EngineCpu engine;
  ToyCoins coins(WITNESS_KEY);
  Writer proof;
  Binder binder(TOY_LABEL, run.plan);
  const ToyPublic in = toy_bind(binder, run.shape, run.stages);
  ProverRounds ch(binder, random_digest(coins), proof,
                  [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); });
  ProverContext pr(in.codes, ch, engine, coins);
  FoldMask mask;
  const GroupId g = toy_prove_preamble(pr, in, abc, mask);
  iopp_prove(pr, g, in.stages, in.choice, std::move(mask));
  ch.finish();
  pr.st.require_all_tested();
  return proof.bytes();
}

// The cheat `seam-false-row`: commit `committed` to the Merkle tree, but run the sumcheck over
// `claimed`. It is toy_prove_preamble with the one table split in two. Everything else is the
// honest code, so the proof's hash chain is honest and only the statement is false.
GroupId seam_preamble(ProverContext &pr, const ToyPublic &in, const Table &committed,
                      const Table &claimed, FoldMask &mask) {
  const OracleNotice &notice = pr.ch.get(in.oracle);
  const std::vector<IoppStage> &stages = pr.ch.get(in.stages);
  OracleDraft draft;
  draft.shape = notice.shape, draft.leaf_class = notice.leaf_class;
  draft.main = pr.engine.put(committed);  // the false word enters the tree
  draft.mask = Send::fresh_mask(pr.st.codes(), draft.shape, pr.coins);
  std::vector<OracleDraft> drafts;
  drafts.push_back(std::move(draft));
  if (!stages.empty()) {
    const FoldShape fold = iopp_fold_shape(stages[0], GroupLayout());
    mask = fold_mask_make(fold, pr);
    drafts.push_back(fold_mask_draft(pr.st.codes(), fold, mask));
  }
  const std::vector<OracleId> sent = send_prove(pr, std::move(drafts));
  const OracleId o = sent[0];
  if (!stages.empty()) mask.sent_as(sent[1]);
  std::vector<E> zeta(pr.st.codes().base[notice.shape.code].log_ell());
  {
    AlgebraicDraw from = pr.ch.close_algebraic(R_ZERO);
    for (E &z : zeta) z = from.draw();
  }
  const Summand<E> summand = toy_summand();
  SumClaim<E> claim = toy_claim(zeta);
  std::vector<std::vector<E>> maps(3, std::vector<E>(claimed.len));
  for (size_t row = 0; row < 3; row++)
    for (size_t i = 0; i < claimed.len; i++) maps[row][i] = claimed.at(row, i);  // sumcheck over the true word
  SumcheckCpu<E> inner(summand, claim.vars, std::move(maps));
  std::vector<MaskSlot> fresh = pr.st.masks(o).take(psc_masks(claim, summand));
  PscOutput<E> out = psc_prove<E>(pr.ch, std::move(claim), summand, inner, std::move(fresh),
                                  [&pr](u32 oracle, u32 index) { return pr.behind[oracle].mask.entry(index); });
  const GroupId g = pr.st.new_group("a, b, c", 0);
  pr.st.join(g, o);
  toy_rows(pr.st, g, o, std::move(out));
  return g;
}

std::vector<u8> seam_false_row(const ToyRun &run) {
  Table committed = honest_witness(run), claimed = honest_witness(run);
  committed.set(2, FALSE_PLACE, committed.at(2, FALSE_PLACE) + E::one());  // the lie, in the committed word only
  EngineCpu engine;
  ToyCoins coins(WITNESS_KEY);
  Writer proof;
  Binder binder(TOY_LABEL, run.plan);
  const ToyPublic in = toy_bind(binder, run.shape, run.stages);
  ProverRounds ch(binder, random_digest(coins), proof,
                  [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); });
  ProverContext pr(in.codes, ch, engine, coins);
  FoldMask mask;
  const GroupId g = seam_preamble(pr, in, committed, claimed, mask);
  iopp_prove(pr, g, in.stages, in.choice, std::move(mask));
  ch.finish();
  pr.st.require_all_tested();
  return proof.bytes();
}

// Prints a verdict line and returns true if the proof was accepted.
bool report(const ToyRun &run, const char *name, const std::vector<u8> &proof) {
  const char *why = nullptr;
  const bool ok = toy_verify(run, proof.data(), proof.size(), &why);
  std::printf("  %-16s %6zu bytes  %s%s%s\n", name, proof.size(), ok ? "ACCEPT" : "REJECT",
              ok ? "" : ": ", ok ? "" : why);
  return ok;
}

// Shows that the honest prover will not assert a false statement: it aborts at its own
// sumcheck self-check. Run in a child process, because that abort ends the process (SIGABRT).
int can_the_honest_prover_lie(const ToyRun &run) {
  std::fflush(stdout);
  const pid_t child = fork();
  if (child == 0) {
    Table abc = honest_witness(run);
    abc.set(2, FALSE_PLACE, abc.at(2, FALSE_PLACE) + E::one());  // a false statement, given to the honest prover
    std::fclose(stderr);                                        // the abort message is the point, not the noise
    (void)honest_prove(run, abc);
    std::_Exit(0);  // reached only if the honest prover did NOT stop on the lie
  }
  int status = 0;
  waitpid(child, &status, 0);
  if (WIFSIGNALED(status)) {
    std::printf("  the honest prover, told to assert a false statement, aborted on signal %d\n", WTERMSIG(status));
    std::printf("  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)\n");
    return 0;
  }
  std::printf("  the honest prover produced a proof of a false statement without stopping\n");
  return 1;
}

}  // namespace

int main(int argc, char **argv) {
  const ToyRun run = small_run();
  if (run.plan->refused()) {
    std::printf("bad parameters: %s\n", run.plan->why_not().c_str());
    return 2;
  }
  const std::string mode = argc > 1 ? argv[1] : "all";

  if (mode == "can-the-honest-prover-lie") {
    return can_the_honest_prover_lie(run);
  }
  if (mode == "honest") {
    return report(run, "honest", honest_prove(run, honest_witness(run))) ? 0 : 1;
  }
  if (mode == "seam-false-row") {
    const bool ok = report(run, "seam-false-row", seam_false_row(run));
    return ok ? EXIT_FORGERY_ACCEPTED : 0;
  }
  if (mode == "all") {
    std::printf("control:\n");
    const bool honest_ok = report(run, "honest", honest_prove(run, honest_witness(run)));
    std::printf("cheating prover:\n");
    int accepted = 0, tried = 0;
    tried++;
    accepted += report(run, "seam-false-row", seam_false_row(run)) ? 1 : 0;
    std::printf("cheating prover: %d %s tried, %d refused, %d accepted; honest control %s\n", tried,
                tried == 1 ? "lie" : "lies", tried - accepted, accepted, honest_ok ? "accepted" : "REFUSED");
    if (accepted > 0) return EXIT_FORGERY_ACCEPTED;
    return honest_ok ? 0 : 1;
  }
  std::printf("unknown mode: %s\n", mode.c_str());
  return 2;
}
