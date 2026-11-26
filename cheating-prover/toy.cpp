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
// Usage: toy-cheating-prover [all | honest | can-the-honest-prover-lie | <cheat name> | write <folder>]
// Exit code: 0 the honest control was accepted and every forgery refused; 1 the honest
// control was refused or a run failed; 2 a wrong argument or bad parameters; 9 A FORGERY
// WAS ACCEPTED (a soundness break: see cheating-prover/README.md, "If a forgery is accepted").
#include <cstdio>
#include <cstring>
#include <iterator>
#include <string>
#include <utility>
#include <vector>

#include <sys/wait.h>
#include <unistd.h>

#include "engine/engine_cpu.h"
#include "toy/product.h"
#include "toy/segments.h"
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

// The same run with mask words as long as main words. FlashProve's second verifier, in Python,
// reads only runs of that shape, so the forgeries written for it are made at this size.
ToyRun run_for_the_second_verifier() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return toy_size(set, 10, 13, 13, {StageChoice{1, 1, 12, 12}, StageChoice{0, 0, 12, 12}});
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

// Writes bytes to a new file. Returns false if it could not, so a caller can stop.
bool write_file(const std::string &path, const void *bytes, size_t size) {
  std::FILE *file = std::fopen(path.c_str(), "wbx");  // x: never overwrite
  if (!file) return false;
  const bool whole = std::fwrite(bytes, 1, size, file) == size;
  return std::fclose(file) == 0 && whole;
}

// Prints one verdict line and returns whether the proof was accepted.
bool show(const char *name, const std::vector<u8> &proof, bool ok, const char *why) {
  std::printf("  %-18s %6zu bytes  %s%s%s\n", name, proof.size(), ok ? "ACCEPT" : "REJECT",
              ok ? "" : ": ", ok ? "" : why);
  return ok;
}

bool report(const ToyRun &run, const char *name, const std::vector<u8> &proof) {
  const char *why = nullptr;
  const bool ok = toy_verify(run, proof.data(), proof.size(), &why);
  return show(name, proof, ok, why);
}

// ---- the links toy: the same lie through a chain of linked products ----

// The links run matching small_run(): two linked products, x_{l+1} = x_l * b_l.
SegmentsRun small_links() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return segments_size(set, 2, 10, 13, 9, {StageChoice{1, 1, 12, 10}, StageChoice{0, 0, 12, 12}});
}

// The cheat `links-seam`: segments_prove (blocks/toy/segments.h) with the first link's product
// word made false in the Merkle tree, while the sumcheck runs over the true product. As in
// seam-false-row, the hash chain is honest and the sumcheck closes; only the committed word lies.
std::vector<u8> links_seam(const SegmentsRun &run) {
  EngineCpu engine;
  ToyCoins witness(WITNESS_KEY);
  Writer proof;
  const unsigned vars = run.vars();
  const size_t len = size_t(1) << vars;
  std::vector<F> x(len);
  std::vector<std::vector<F>> b(run.links(), x);
  witness.fill(x.data(), x.size());
  for (std::vector<F> &v : b) witness.fill(v.data(), v.size());

  ToyCoins coins(WITNESS_KEY);
  Binder binder(SEGMENTS_LABEL, run.plan);
  const SegmentsPublic in = segments_bind(binder, run);
  ProverRounds ch(binder, random_digest(coins), proof,
                  [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); });
  ProverContext pr(in.codes, ch, engine, coins);
  ReqProver frame(pr, in.req);
  const ReqShape &req = ch.get(in.req);
  const size_t ell = pr.st.codes().base[req.code].ell;
  const Summand<E> summand = toy_summand();
  std::vector<F> chained = x;
  for (size_t l = 0; l < req.link.size(); l++) {
    std::vector<F> c(len);
    for (size_t i = 0; i < len; i++) c[i] = chained[i] * b[l][i];
    Table own(1, l == 0 ? 2 : 1, ell), product(1, 1, ell);
    for (size_t i = 0; i < len; i++) {
      if (l == 0) own.set(0, i, E::from(chained[i]));
      own.set(l == 0 ? 1 : 0, i, E::from(b[l][i]));
      product.set(0, i, E::from(c[i]));
    }
    if (l == 0) product.set(0, FALSE_PLACE, product.at(0, FALSE_PLACE) + E::one());  // the lie, in link 0's committed product
    const std::vector<OracleId> ids = frame.first({engine.put(own), engine.put(product)});
    const SegmentPlaces at = segments_places(frame, ids);
    std::vector<E> zeta(vars);
    {
      AlgebraicDraw from = ch.close_algebraic(R_ZERO);
      for (E &z : zeta) z = from.draw();
    }
    SumClaim<E> claim = toy_claim(zeta);
    std::vector<std::vector<E>> maps(3, std::vector<E>(len));
    for (size_t i = 0; i < len; i++) maps[0][i] = E::from(chained[i]), maps[1][i] = E::from(b[l][i]), maps[2][i] = E::from(c[i]);
    SumcheckCpu<E> inner(summand, claim.vars, std::move(maps));
    std::vector<MaskSlot> fresh = pr.st.masks(ids[0]).take(psc_masks(claim, summand));
    PscOutput<E> out = psc_prove<E>(ch, std::move(claim), summand, inner, std::move(fresh),
                                    [&pr](u32 oracle, u32 index) { return pr.behind[oracle].mask.entry(index); });
    segments_rows(pr.st, frame.group(), at, std::move(out));
    frame.close();
    chained = std::move(c);
  }
  frame.finish();
  ch.finish();
  pr.st.require_all_tested();
  return proof.bytes();
}

bool report_links(const SegmentsRun &run, const char *name, const std::vector<u8> &proof) {
  const char *why = nullptr;
  const bool ok = segments_verify_file(run.text, proof.data(), proof.size(), &why);
  return show(name, proof, ok, why);
}

// ---- the lie aimed at the last-round re-encoding check ----
//
// The two seam cheats fail the linear check (blocks/iop/base_case.h:225). One line below it, the
// re-encoding check (base_case.h:243) ties the sent masked message to the committed columns.
// Phase 4 found that check reached by nothing. This lie reaches it: an otherwise honest proof
// whose sent main row carries a perturbation d with inner(single_rows_main_form, d) = 0. The
// linear check still holds (d is in the form's kernel), but the re-encoded message no longer
// matches the opened columns, so the re-encoding check refuses it.
//
// The lie lives inside the proximity test, so base_prove and iopp_prove (blocks/iop/base_case.h,
// blocks/iop/iopp.h) are copied here unchanged but for the one marked block. They are copied,
// not called, because iopp_prove calls base_prove directly and gives no way to replace it; a
// reader should diff these two functions against the library to see that only the marked block
// differs.

void base_prove_last_round_lie(ProverContext &P, const SingleRows &S, const SingleRowsWitness &W, BaseMask mask, unsigned leaf_class) {
  const Code &code = P.st.codes().base[S.code];
  if (!mask.sent()) mask.sent_as(send_oracles(P, {base_mask_draft(S.code, S.mask_code, S.masks, leaf_class, mask)})[0]);
  const OracleId star = mask.id();
  base_shape_check(P.st, S, star);
  P.st.spend_as_mask(star);
  std::vector<std::vector<E>> m_star(S.rows()), r_star(S.rows()), m(S.rows()), r(S.rows());
  base_fetch_main_row(P, star, m_star[0], r_star[0]);
  m[0] = table_row(P.engine.get(W.main), 0), r[0] = table_row(W.main_tail, 0);
  for (unsigned j = 0; j < S.masks; j++) {
    m_star[1 + j] = table_row(P.behind[star].mask, j), r_star[1 + j] = table_row(P.behind[star].mask_tail, j);
    m[1 + j] = W.mask[j], r[1 + j] = W.mask_tail[j];
  }
  const std::vector<E> c = single_rows_main_form(S, code.ell);
  E target_star = inner(c, m_star[0]);
  for (unsigned j = 0; j < S.masks; j++) target_star += inner(S.d[j], m_star[1 + j]);
  P.ch.send(target_star);
  const E lambda = P.ch.close_algebraic(R_BASE_LAMBDA).draw();
  P.ch.require_group(group_as_run(P.st.codes(), S.code, S.mask_code, S.masks != 0, 0, 0, 1));
  for (unsigned j = 0; j < S.rows(); j++) {
    for (size_t i = 0; i < m[j].size(); i++) m[j][i] = m_star[j][i] + lambda * m[j][i];
    for (size_t i = 0; i < r[j].size(); i++) r[j][i] = r_star[j][i] + lambda * r[j][i];
  }

  // --- the lie: add d, two entries in the kernel of the linear form c, to the sent main row ---
  // inner(c, d) = c[i1]*c[i2] - c[i2]*c[i1] = 0, so the linear check at base_case.h:225 still
  // holds; the re-encoding at base_case.h:243 does not.
  size_t i1 = c.size(), i2 = c.size();
  for (size_t i = 0; i < c.size() && i2 == c.size(); i++)
    if (!(c[i] == E::zero())) (i1 == c.size() ? i1 : i2) = i;
  BLK_REQUIRE(i2 < c.size(), "the linear form has fewer than two nonzero entries: no kernel step of this kind");
  m[0][i1] = m[0][i1] + c[i2];
  m[0][i2] = m[0][i2] - c[i1];
  // --- end of the lie ---

  for (const std::vector<E> &row : m)
    for (const E &x : row) P.ch.send(x);
  for (const std::vector<E> &row : r)
    for (const E &x : row) P.ch.send(x);
  const PositionList at = P.ch.close_positions(R_BASE).positions(code.log_n);
  P.ch.require_codes(group_as_run(P.st.codes(), S.code, S.mask_code, S.masks != 0, 0, 0, 1));
  std::vector<OracleId> ids = single_rows_oracles(S);
  ids.push_back(star);
  Opened opened;
  open_oracles(P, ids, at, opened);
}

void iopp_prove_last_round_lie(ProverContext &P, GroupId g, const std::vector<IoppStage> &st, const IoppChoice &choice, FoldMask first_mask) {
  const unsigned answers = P.ch.plan()->set.samples;
  const char *fault = iopp_fault(P.st.codes(), st, answers);
  BLK_REQUIRE(!fault, fault ? fault : "");
  GroupLayout L;
  GroupRow row = bat_prove(P, g, &L);
  iopp_first_stage_check(P.st, g, L, st[0]);
  FoldMask fold_mask = std::move(first_mask);
  BaseMask base_mask;
  OracleId last = NONE_ID;
  TableId coefficients = NO_ID;
  for (size_t i = 0; i + 1 < st.size(); i++) {
    FoldShape F = iopp_fold_shape(st[i], L);
    F.keep_folded_coefficients = true;
    F.folded_coefficients_alone = i + 2 < st.size();
    if (!fold_mask.sent()) fold_mask = fold_mask_make(F, P);
    SingleRows rows;
    SingleRowsWitness W;
    fold_prove(P, F, row, std::move(fold_mask), rows, W);
    fold_mask = FoldMask();
    if (coefficients != NO_ID) P.engine.drop(coefficients);
    coefficients = fold_kept_coefficients(rows.c);
    const IoppStage &next = st[i + 1];
    const bool to_last = i + 2 == st.size();
    const std::string name = "stage " + std::to_string(i + 2);
    const GroupId to = P.st.new_group(name, next.code, next.mask_code);
    std::vector<OracleDraft> with;
    if (choice.masks_ride && !to_last) {
      const FoldShape N = iopp_fold_shape(next, GroupLayout());
      fold_mask = fold_mask_make(N, P);
      with.push_back(fold_mask_draft(P.st.codes(), N, fold_mask));
    }
    if (to_last) base_mask = base_mask_make(P.st.codes(), next.code, next.mask_code, 1, P.engine, P.coins);
    if (choice.masks_ride && to_last) with.push_back(base_mask_draft(next.code, next.mask_code, 1, 0, base_mask));
    const Switched s = cs_prove(P, rows, W, switch_target_stage(name, next.code, next.mask_code, next.k, next.h, answers), to,
                                std::move(with), row, L);
    if (choice.masks_ride) to_last ? base_mask.sent_as(s.with[0]) : fold_mask.sent_as(s.with[0]);
    P.engine.drop(W.main);
    if (i > 0) release_oracles(P, single_rows_oracles(rows));
    last = s.g;
  }
  const SingleRows rows = iopp_last_rows(st.back(), L, row);
  if (coefficients != NO_ID) P.engine.drop(coefficients);
  SingleRowsWitness W;
  W.main = P.engine.fold_end(P.engine.fold_begin(fold_parts(P, rows.layout), 0, Form()), W.main_tail);
  W.mask.push_back(table_row(P.behind[last].mask, 0));
  W.mask_tail.push_back(table_row(P.behind[last].mask_tail, 0));
  base_prove_last_round_lie(P, rows, W, std::move(base_mask), 0);  // the only change from iopp_prove
  P.engine.drop(W.main);
}

// An honest product proof whose last-round message carries the kernel perturbation above.
std::vector<u8> last_round(const ToyRun &run) {
  EngineCpu engine;
  ToyCoins coins(WITNESS_KEY);
  Writer proof;
  Binder binder(TOY_LABEL, run.plan);
  const ToyPublic in = toy_bind(binder, run.shape, run.stages);
  ProverRounds ch(binder, random_digest(coins), proof,
                  [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); });
  ProverContext pr(in.codes, ch, engine, coins);
  FoldMask mask;
  const GroupId g = toy_prove_preamble(pr, in, honest_witness(run), mask);  // honest witness and preamble
  iopp_prove_last_round_lie(pr, g, pr.ch.get(in.stages), pr.ch.get(in.choice), std::move(mask));
  ch.finish();
  pr.st.require_all_tested();
  return proof.bytes();
}

// ---- files for FlashProve's second verifiers ----

// The links run as its second verifier reads it: mask words as long as main words, and three
// links (links_check.py takes no other number).
SegmentsRun links_for_the_second_verifier() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return segments_size(set, 3, 10, 13, 13, {StageChoice{1, 1, 12, 12}, StageChoice{0, 0, 12, 12}});
}

// Writes one forged proof and, beside it, the C++ verifier's verdict on it.
bool write_lie(const std::string &stem, const char *name, const std::vector<u8> &proof, bool accepted, const char *why) {
  show(name, proof, accepted, why);
  const std::string words = accepted ? "ACCEPTED" : why;
  return write_file(stem + ".cheat-" + name + ".proof", proof.data(), proof.size()) &&
         write_file(stem + ".cheat-" + name + ".txt", words.data(), words.size());
}

// Writes the forgeries as files for FlashProve's second verifiers, which are written in Python
// and take proofs from files (tests/new/second/toy_check.py and links_check.py, mode --cheats).
// For each run: its parameters, its public file, each forged proof, and the C++ verifier's verdict.
int write_for_the_second_verifiers(const std::string &folder) {
  const ToyRun product = run_for_the_second_verifier();
  const SegmentsRun links = links_for_the_second_verifier();
  if (product.plan->refused() || links.plan->refused()) {
    std::printf("bad parameters\n");
    return 2;
  }
  int accepted = 0;
  bool written = true;
  {
    const std::string stem = folder + "/product";
    Binder binder(TOY_LABEL, product.plan);
    (void)toy_bind(binder, product.shape, product.stages);
    written = written && write_file(stem + ".parameters", binder.parameter_bytes().data(), binder.parameter_bytes().size()) &&
              write_file(stem + ".configuration", product.shape.text.data(), product.shape.text.size());
    const std::pair<const char *, std::vector<u8>> lies[] = {{"seam-false-row", seam_false_row(product)}, {"last-round", last_round(product)}};
    for (const auto &[name, proof] : lies) {
      const char *why = nullptr;
      const bool ok = toy_verify(product, proof.data(), proof.size(), &why);
      accepted += ok ? 1 : 0;
      written = write_lie(stem, name, proof, ok, why) && written;
    }
  }
  {
    const std::string stem = folder + "/links";
    Binder binder(SEGMENTS_LABEL, links.plan);
    (void)segments_bind(binder, links);
    written = written && write_file(stem + ".parameters", binder.parameter_bytes().data(), binder.parameter_bytes().size()) &&
              write_file(stem + ".configuration", links.text.data(), links.text.size());
    const std::vector<u8> proof = links_seam(links);
    const char *why = nullptr;
    const bool ok = segments_verify_file(links.text, proof.data(), proof.size(), &why);
    accepted += ok ? 1 : 0;
    written = write_lie(stem, "links-seam", proof, ok, why) && written;
  }
  if (accepted > 0) return EXIT_FORGERY_ACCEPTED;
  if (!written) {
    std::printf("could not write every file: the folder must exist and hold none of them yet\n");
    return 1;
  }
  std::printf("written: for the runs product and links, the parameters, the public file, and 3 forged proofs with the C++ verifier's verdicts\n");
  return 0;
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
    return report(run, "seam-false-row", seam_false_row(run)) ? EXIT_FORGERY_ACCEPTED : 0;
  }
  if (mode == "links-seam") {
    const SegmentsRun links = small_links();
    if (links.plan->refused()) {
      std::printf("bad parameters: %s\n", links.plan->why_not().c_str());
      return 2;
    }
    return report_links(links, "links-seam", links_seam(links)) ? EXIT_FORGERY_ACCEPTED : 0;
  }
  if (mode == "last-round") {
    return report(run, "last-round", last_round(run)) ? EXIT_FORGERY_ACCEPTED : 0;
  }
  if (mode == "all") {
    const SegmentsRun links = small_links();
    if (links.plan->refused()) {
      std::printf("bad parameters: %s\n", links.plan->why_not().c_str());
      return 2;
    }
    std::printf("control:\n");
    const bool honest_ok = report(run, "honest (product)", honest_prove(run, honest_witness(run)));
    std::printf("cheating prover:\n");
    int accepted = 0, tried = 0;
    tried++, accepted += report(run, "seam-false-row", seam_false_row(run)) ? 1 : 0;
    tried++, accepted += report_links(links, "links-seam", links_seam(links)) ? 1 : 0;
    tried++, accepted += report(run, "last-round", last_round(run)) ? 1 : 0;
    std::printf("cheating prover: %d %s tried, %d refused, %d accepted; honest control %s\n", tried,
                tried == 1 ? "lie" : "lies", tried - accepted, accepted, honest_ok ? "accepted" : "REFUSED");
    if (accepted > 0) return EXIT_FORGERY_ACCEPTED;
    return honest_ok ? 0 : 1;
  }
  if (mode == "write") {
    if (argc < 3) {
      std::printf("usage: toy-cheating-prover write <a new, empty folder>\n");
      return 2;
    }
    return write_for_the_second_verifiers(argv[2]);
  }
  std::printf("unknown mode: %s\n", mode.c_str());
  return 2;
}
