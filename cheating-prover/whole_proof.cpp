// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// This file follows FlashProve 0.16.0's blocks/frame/handover_proof.cpp step by step (Copyright
// 2026 Anthropic PBC, Apache License, Version 2.0) and holds a copy of the batch prover of that
// library's toy instance, prove_batch() (blocks/frame/tests/seam_world.h), changed in the lines
// that comments mark. See NOTICE.
//
// A lying prover for whole proofs, at toy size.
//
// A proof file has three hash chains: the request's first chain, the chain that a batch of
// requests shares, and the request's second chain. FlashProve checks the three with check_proof()
// (blocks/frame/check.h), on the blocks' own verifiers and without a model. Its tool for the toy
// instance (handover_proof.cpp) proves two batches of three requests. This program follows that
// tool for its second batch, the one on the leaf table, with the same matrix, requests and fixed
// randomness, and lies in one of three ways:
//
//   proof-on-another-matrix  the whole batch is proved, honestly in all else, on the stored
//                          table of another matrix, under the root and the name of the honest
//                          leaf table. All three proofs are false. The table's holder has to
//                          give its name as the honest table's: the library's prover ends the
//                          process when holder and chain do not name the same table.
//   proof-false-target     in the proof of request 0, second link, the target of one claim on
//                          the matrix goes out one more than the value. The prover is honest in
//                          all else, and the other two requests of the batch are honest.
//   proof-target-fitted    the same false target, and the end value that the link's last
//                          sum-check shows is fitted so that every claim of the link holds. Only
//                          the claim handed on to the test on the table is false.
//
// The repository stores three forged proofs of this batch (examples/protocol-toy-false-files/,
// folder false/proofs) and two honest proofs of request 1 from the same batches. The released
// prove_batch() still carries what the lying build hung its lie on: an unused
// `const bool lies = c == 0 && l == 1;`. The plan compares what this program writes with the
// stored files.
//
// The second and third lies make a sum-check start from a false claim. The honest sum-check
// ends the process there; psc_that_goes_on.h says how a lie gets past that, and how the third
// fits its end value.
//
// Usage: whole_proof [write <a new, empty folder> | only <name>]
// `only` makes and judges one batch: honest, or a lie by its name.
// Exit code: 0 the honest proofs were accepted and every false proof refused; 1 a control failed
// or a file was not written; 2 bad parameters or a wrong call; 9 A FALSE PROOF WAS ACCEPTED (see
// README.md, "If a forgery is accepted").
#define BLK_PLANS_BY_HAND_FOR_A_TEST  // as handover_proof.cpp: test headers build plans by hand
#define BLK_TESTED_TABLE_FOR_A_TEST   // as handover_proof.cpp: a test header needs it
#include "psc_that_goes_on.h"

// batt_shown.h runs the sum-check that starts from the false claim, and batt.h the one at the
// request's end, which the third lie hands a false claim on to. The headers that batt.h includes
// are read first, so that only these two see the other name.
#include "base.h"
#include "field/field.h"
#include "field/mle.h"
#include "iop/mask.h"
#include "iop/summand.h"
#include "iop/tensor.h"
#include "numbers/blocks.h"
#include "numbers/round_names.h"
#define psc_prove psc_prove_where_a_lie_may_go_on
#include "iop/batt.h"
#include "iop/batt_shown.h"
#undef psc_prove

#include "frame/tests/seam_world.h"  // the toy's public files, its prover and the verifier's callback

#include <cstdio>
#include <memory>
#include <string>
#include <vector>

#include "frame/check_entry.h"
#include "frame/check_key.h"
#include "iop/tests/wf_world.h"

#include "common.h"

using namespace cheating_prover;

namespace {

constexpr size_t FALSE_CLAIM = 0;  // which of a link's claims on the matrix gets the false target

// prove_batch() (blocks/frame/tests/seam_world.h, lines 154 to 302), copied unchanged but for
// these, each marked: the parameter `lying` in front (0 honest, 1 the false target, 2 the false
// target with the end value fitted), the line that says when to lie, the one added line that
// lies, and two added lines that switch the fitting on and off.
static std::vector<std::vector<u8>> prove_batch_false_target(int lying, const Configured &w, IndexHolder &index, const IndexName &table, const LinMatrix &M, u32 entry,
                                                const std::vector<std::vector<u8>> &requests, const std::vector<E> &replies, u64 coin_seed,
                                                std::vector<PadLook> *pads = nullptr, std::vector<Parts> *parts = nullptr) {
  const LinShape &S = w.fixed().lin;
  TestCoins coins(coin_seed);
  EngineCpu engine;
  struct Request {
    Writer first, second;
    std::unique_ptr<ProverRounds> ch;
    std::unique_ptr<ProverContext> P;
    RequestPublic x;
    LinFirst lin;
    Sealed seal;
  };
  std::vector<Request> req(requests.size());
  LinBinding binding(w.fixed().binding, w.fixed().configuration, coins);
  std::unique_ptr<LinBegun> begun;
  if (!lin_begin(index, S, begun)) return {};
  const Summand<E> summand = toy_summand();
  for (unsigned c = 0; c < requests.size(); c++) {
    Request &r = req[c];
    Binder b(LABEL_FIRST_CHAIN, w.proof().chains[0].plan);
    r.x = bind_request_parameters(b, w);
    bind_request_statement(b, r.x, table, entry, requests[c], requests[c]);  // in the toy a request is its own file
    r.ch.reset(new ProverRounds(b, toy_random_bytes(coin_seed + 100 + c), r.first));
    r.P.reset(new ProverContext(r.x.lin.codes, *r.ch, engine, coins));
    r.P->pads = pads;
    ProverContext &P = *r.P;
    ReqProver frame(P, r.x.shape);
    const Codes &codes = P.st.codes();
    const ReqShape &shape = r.ch->get(r.x.shape);
    const unsigned vars = codes.base[shape.code].log_ell() - 1;
    const size_t len = size_t(1) << vars, ell = codes.base[shape.code].ell;
    std::vector<F> x(len);
    coins.fill(x.data(), len);
    std::vector<TensorRow> rows;  // (E) of each segment
    for (size_t l = 0; l < shape.link.size(); l++) {
      std::vector<F> bl(len), cl(len);
      coins.fill(bl.data(), len);
      for (size_t i = 0; i < len; i++) cl[i] = x[i] * bl[i];
      Table own(1, l == 0 ? 2 : 1, ell), product(1, 1, ell);
      for (size_t i = 0; i < len; i++) {
        if (l == 0) own.set(0, i, E::from(x[i]));
        own.set(l == 0 ? 1 : 0, i, E::from(bl[i]));
        product.set(0, i, E::from(cl[i]));
      }
      std::vector<OracleDraft> at_start;
      if (l == 0) at_start.push_back(lin_draft(P, shape.at_start[0].shape, false, shape.at_start[0].leaf_class, {}));
      std::vector<E> plain;
      if (shape.link[l].plain) plain.push_back(replies[c]);
      // An extra message: a row of arbitrary entries.
      auto further = [&]() {
        Table t(1, 1, ell);
        std::vector<F> v(len);
        coins.fill(v.data(), len);
        for (size_t i = 0; i < len; i++) t.set(0, i, E::from(v[i]));
        return engine.put(t);
      };
      std::vector<TableId> at_first = {engine.put(own), engine.put(product)};
      for (size_t m = 2; m < shape.link[l].messages.size(); m++)
        if (shape.link[l].messages[m].moment == 0) at_first.push_back(further());
      const std::vector<OracleId> ids = frame.first(at_first, std::move(at_start), Table(), plain);
      const SegmentPlaces at = segments_places(frame, ids);
      std::vector<E> zeta(vars);
      {
        AlgebraicDraw from = r.ch->close_algebraic(R_ZERO);
        for (E &v : zeta) v = from.draw();
      }
      SumClaim<E> claim = toy_claim(zeta);
      std::vector<std::vector<E>> maps(3, std::vector<E>(len));
      for (size_t i = 0; i < len; i++) maps[0][i] = E::from(x[i]), maps[1][i] = E::from(bl[i]), maps[2][i] = E::from(cl[i]);
      SumcheckCpu<E> inner(summand, claim.vars, std::move(maps));
      std::vector<MaskSlot> fresh = P.st.masks(ids[0]).take(psc_masks(claim, summand));
      const ProverContext *p = &P;
      PscOutput<E> out = psc_prove<E>(*r.ch, std::move(claim), summand, inner, std::move(fresh), [p](u32 oracle, u32 i) { return p->behind[oracle].mask.entry(i); });
      segments_rows(P.st, frame.group(), at, std::move(out));
      if (shape.link[l].moments() > 1) frame.later({further()});
      {  // the segment's claims on the matrix, masked by entries of its own mask row
        const bool lies = lying != 0 && c == 0 && l == 1;  // CHANGED: the library's line is "[[maybe_unused]] const bool lies = c == 0 && l == 1;"
        std::vector<TensorRow> claims;
        std::vector<std::vector<E>> w_of;
        for (size_t j = 0; j < CLAIMS; j++) {
          TensorRow row = member_row_form(S, seed_of(requests[c]), unsigned(l), j);
          LinClaim f;
          f.g = row.g;
          w_of.push_back(lin_w(S, f, M));
          MaskSlot slot = P.st.masks(ids[0]).take();
          row.target = mle_eval(w_of[j].data(), w_of[j].size(), row.psi.data(), S.k_col()) + P.mask_value(slot);
          row.masks.push_back({std::move(slot), E::one()});
          if (lies && j == FALSE_CLAIM) row.target = row.target + E::one();  // THE LIE, the one line added: the target that goes out is one more
          r.ch->send(row.target);
          claims.push_back(std::move(row));
        }
        [[maybe_unused]] E raised = E::zero();
        [[maybe_unused]] const std::vector<E> psi0 = claims[0].psi;
        const BattSumcheck over_w = [&](const Summand<E> &sm, const std::vector<Weight<E>> &v, const std::vector<E> &, const std::vector<std::vector<E>> &) {
          std::unique_ptr<SumcheckProver<E>> cpu(new SumcheckCpu<E>(sm, v, w_of));
          return cpu;
        };
        a_lie_fits_its_end_value = lies && lying == 2;  // ADDED: for the second lie, this one sum-check fits its end value
        BattShown left = batt_shown_prove(*r.ch, std::move(claims), P.st.masks(ids[0]), P.st.masks(frame.at_start()[0]),
                                          [p](u32 oracle, u32 i) { return p->behind[oracle].mask.entry(i); }, over_w);
        a_lie_fits_its_end_value = false;  // ADDED
        own_row(P.st, frame.group(), left);
        rows.push_back(std::move(left.row));
      }
      frame.close();
      x = std::move(cl);
    }
    frame.finish();
    const OracleId masks = frame.at_start()[0];
    HeavyCpu heavy(S, M);
    r.lin = member_first_prove(P, r.x.lin, masks, std::move(rows), heavy);
    BLK_REQUIRE(r.ch->seal(R_SEAL, r.seal), "a prover's channel does not refuse");
    r.ch->finish_inside_a_file();
    binding.put(c, r.seal.digest());
  }
  Writer shared_bytes;
  Binder shared_b(LABEL_PROOF_SHARED_CHAIN, w.proof().chains[1].plan);
  const LinPublic shared_x = bind_shared_chain(shared_b, w, table, binding.root());
  ProverRounds shared_ch(shared_b, Digest{}, shared_bytes);
  ProverContext shared_P(shared_x.codes, shared_ch, engine, coins);
  shared_P.pads = pads;
  LinShared shared;
  lin_shared_prove(shared_P, shared_x, TableTest::LATER, index, std::move(begun), shared);
  lin_shared_tests_prove(shared_P, shared_x, shared);
  Sealed shared_seal;
  BLK_REQUIRE(shared_ch.seal(R_SEAL, shared_seal), "a prover's channel does not refuse");
  shared_ch.finish_inside_a_file();
  std::vector<std::vector<u8>> files;
  for (unsigned c = 0; c < requests.size(); c++) {
    Request &r = req[c];
    Binder b(LABEL_PROOF_SECOND_CHAIN, w.proof().chains[2].plan);
    bind_second_chain(b, w, r.seal, shared_seal);
    ProverRounds ch(b, toy_random_bytes(coin_seed + 200 + c), r.second);
    ProverContext P = lin_go_on(std::move(*r.P), ch);
    P.pads = pads;
    const LinSecond second = lin_second_prove(P, r.x.lin, r.lin, shared_P, shared);
    lin_second_tests_prove(P, r.x.lin, r.lin, second);
    ch.finish();
    P.st.require_all_tested();
    Writer head, place, file;
    write_head(head, TAG_PROOF, entry);
    binding.write_path(place, c);
    const Parts five = {head.bytes(), r.first.bytes(), place.bytes(), shared_bytes.bytes(), r.second.bytes()};
    for (const std::vector<u8> &part : five) file.put_bytes(part.data(), part.size());
    files.push_back(file.bytes());
    if (parts) parts->push_back(five);
  }
  lin_release(shared_P, shared);
  return files;
}

enum class Lie { NONE, COPY_OF_THE_PROVER, ANOTHER_MATRIX, FALSE_TARGET, TARGET_FITTED };

// The holder of one table that gives its name as another's. Asked for its commitment, its name
// and its record it answers with the table `named`; asked to fold or to open its rows it does so
// on the table `held`. The library's prover ends the process if a table's holder and the chain's
// first query do not name the same table (blocks/iop/lin.h, "the keeper holds another table than
// the chain's first query names"), so a prover that proves on another table has to lie here.
class TableUnderAnotherName : public IndexHolder {
 public:
  TableUnderAnotherName(IndexHolder &held, IndexHolder &named) : held_(held), named_(named) {}
  const IndexShape &shape() const override { return held_.shape(); }
  std::vector<u8> commitment() const override { return named_.commitment(); }  // THE LIE
  std::vector<u8> name() const override { return named_.name(); }              // THE LIE
  Digest configuration() const override { return named_.configuration(); }
  IndexRecord record() override { return named_.record(); }                    // THE LIE
  bool begin(u64 columns) override { return held_.begin(columns); }
  void fold(const E *gamma, std::vector<E> &message, std::vector<E> &tail, BlockSums *blocks) override { held_.fold(gamma, message, tail, blocks); }
  TableId fold_table(const E *gamma, const FoldedWant &want, BlockSums *blocks) override { return held_.fold_table(gamma, want, blocks); }
  void open(const PositionList &at, Writer &file, std::vector<F> &columns) override { held_.open(at, file, columns); }
  void forget() override { held_.forget(); }

 private:
  IndexHolder &held_, &named_;
};

// A matrix within the ranges of the committer's range proof, drawn as handover_proof.cpp draws
// it. The tool's own matrix has the seed 3.
LinMatrix toy_matrix(const LinShape &S, const WfPublic &x, u64 seed) {
  LinMatrix M{S.matrix_rows, u64(1) << S.k_col(), {}};
  M.a.resize(M.rows * M.columns);
  TestCoins data(seed);
  for (F &cell : M.a) cell = wf_signed((long long)(data.word() % 8) - 4);
  for (const WfLookup &l : x.lookups)
    if (l.digit_weight.size() == 2)
      for (const WfPart &p : l.parts)
        for (const WfRun &r : p.runs)
          for (u64 i = 0; i < r.places; i++)
            for (u64 col = 0; col < M.columns; col++) {
              const long long weight = (long long)(data.word() % 32) - 16, low = ((weight + 4) % 8 + 8) % 8 - 4;
              M.a[(r.first_row + i) * M.columns + col] = wf_signed(low), M.a[(r.first_row + i + r.stride) * M.columns + col] = wf_signed((weight - low) / 8);
            }
  return M;
}

// One proof of the batch and what check_proof() said of it.
struct Judged {
  std::vector<u8> bytes;
  bool accepted = false;
  std::string words;
  std::string at;  // for a refusal: where check_proof() stood, which chain and which step
};

const char *yes_word(ProofVerdict v) { return v == ProofVerdict::YES ? "YES" : "YES; proof of work counted"; }

// Makes the toy instance's key and leaf file as handover_proof.cpp does, then proves its second
// batch, the one on the leaf table (entry 1, coin seed 62), and has check_proof() judge each of
// the three proofs under the honest leaf table. Everything is made anew for each call, so that no
// run finds a table whose columns an earlier run has opened.
bool make(const Configured &c, Lie lie, std::vector<Judged> &proofs) {
  const LinShape &S = c.sized().once.S;
  const WfPublic &x = c.sized().ranges.x;
  const LinMatrix M = toy_matrix(S, x, 3);
  EngineCpu engine;
  const NonceSearch search = [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); };

  TestCoins commit_coins(24), coins(44), copy_coins(25), link_coins(45);
  IndexCpu first(S.fold.index, lin_table_rows(S, M), commit_coins, c.configuration());
  const LinMatrix *matrix = &M;
  WfCpu ranges(x, wf_matrix_of(S), [matrix](u64 row, u64 column) { return matrix->at(row, column); });
  HeavyCpu products(S, M);
  Writer key_file, entry_file;
  if (!make_key(c, first, ranges, products, engine, coins, search, key_file)) return false;
  IndexCpu further(c.sized().link.S.table, lin_table_rows(S, M), copy_coins, c.configuration());
  if (!make_entry(c, first, further, engine, link_coins, search, entry_file)) return false;
  TestedTable key, copy;
  const char *why = nullptr;
  {
    Reader r(key_file.bytes().data(), key_file.bytes().size());
    if (check_key(c, r, key, why) == ProofVerdict::NO) return false;
  }
  {
    Reader r(entry_file.bytes().data(), entry_file.bytes().size());
    if (check_entry(c, key, r, copy, why) == ProofVerdict::NO) return false;
  }
  const std::vector<std::vector<u8>> requests = {{1, 2, 3, 4}, {5, 6, 7}, {8, 9}};
  const std::vector<E> replies = {E::from(from_u64(1001)), E::from(from_u64(1002)), E::from(from_u64(1003))};
  const IndexName name{further.commitment(), further.record()};  // the honest leaf table's root and record

  std::vector<std::vector<u8>> made;
  if (lie == Lie::NONE) {
    made = prove_batch(c, further, name, M, 1, requests, replies, 62);
  } else if (lie == Lie::COPY_OF_THE_PROVER) {
    made = prove_batch_false_target(0, c, further, name, M, 1, requests, replies, 62);
  } else if (lie == Lie::ANOTHER_MATRIX) {
    // THE LIE: the table that is opened, and the matrix that the claims' values come from, are
    // another matrix's. The name under which the batch is proved is the honest leaf table's.
    const LinMatrix other_matrix = toy_matrix(S, x, 4);
    TestCoins other_coins(26);
    IndexCpu other(c.sized().link.S.table, lin_table_rows(S, other_matrix), other_coins, c.configuration());
    TableUnderAnotherName lying_holder(other, further);
    made = prove_batch(c, lying_holder, name, other_matrix, 1, requests, replies, 62);
  } else {
    a_lie_goes_on = true;  // a sum-check that starts from a false claim must not end the process
    made = prove_batch_false_target(lie == Lie::TARGET_FITTED ? 2 : 1, c, further, name, M, 1, requests, replies, 62);
    a_lie_goes_on = false;
  }
  if (made.size() != requests.size()) return false;

  const LinksCheck links = [](VerifierContext &V, const RequestPublic &pub, LinksResult &out) { return toy_links(V, pub, out); };
  proofs.clear();
  for (unsigned n = 0; n < made.size(); n++) {
    Judged one;
    one.bytes = made[n];
    Reader file(one.bytes.data(), one.bytes.size());
    const char *reason = nullptr, *at = nullptr;
    ProofFacts facts;
    const ProofVerdict v = check_proof(c, copy, 1, requests[n], requests[n], replies[n], file, links, nullptr, reason, &facts, &at);
    one.accepted = v != ProofVerdict::NO;
    one.words = one.accepted ? yes_word(v) : (reason ? reason : "refused, with no reason given");
    one.at = one.accepted || !at ? "" : at;
    proofs.push_back(one);
  }
  return true;
}

// Writes a proof and, for a batch with a lie in it, two lines beside it: check_proof()'s words,
// and whether the first chain alone refuses. FlashProve's second verifier for whole proofs
// (tests/new/second/proof_check.py --cheats) reads these two lines and must agree with both.
// check_proof() says where it stood when it refused; the first chain alone refuses exactly if
// it stood in the first chain.
bool write(const std::string &folder, const std::string &name, const Judged &file, bool with_words) {
  const bool in_the_first_chain = file.at.rfind("first chain", 0) == 0;
  const std::string beside = file.words + "\nthe first chain alone: " + (in_the_first_chain ? "refuses" : "passes") + "\n";
  return write_file(folder + "/" + name + ".proof", file.bytes.data(), file.bytes.size()) &&
         (!with_words || write_file(folder + "/" + name + ".txt", beside.data(), beside.size()));
}

// One run of make(): which lie, its name, and which of the batch's three proofs are false.
struct Case {
  Lie lie;
  const char *name;
  bool false_proof[3];
};
constexpr Case CASES[] = {
    {Lie::NONE, "honest", {false, false, false}},
    {Lie::COPY_OF_THE_PROVER, "honest, by the copy of the prover", {false, false, false}},
    {Lie::ANOTHER_MATRIX, "proof-on-another-matrix", {true, true, true}},
    {Lie::FALSE_TARGET, "proof-false-target", {true, false, false}},
    {Lie::TARGET_FITTED, "proof-target-fitted", {true, false, false}},
};

}  // namespace

int main(int argc, char **argv) {
  const bool writing = argc == 3 && std::string(argv[1]) == "write";
  const bool only = argc == 3 && std::string(argv[1]) == "only";
  if (argc != 1 && !writing && !only) {
    std::printf("usage: whole_proof [write <a new, empty folder> | only <honest or a lie's name>]\n");
    return 2;
  }
  std::setvbuf(stdout, nullptr, _IOLBF, 0);  // a line at a time, so that what was printed is seen if the library ends the process
  const Configured c = configure({seam_file(4), toy_model()}, toy_shapes);
  if (!c.refused().empty()) {
    std::printf("the toy instance's public files are not admitted: %s\n", c.refused().c_str());
    return 2;
  }
  if (only) {
    // One batch made and judged, and nothing else: for measuring which of the checker's places
    // one lie reaches. The last line has check_proof()'s verdict on request 0 as one word.
    for (const Case &one : CASES) {
      if (one.lie == Lie::COPY_OF_THE_PROVER || std::string(argv[2]) != one.name) continue;
      std::vector<Judged> proofs;
      if (!make(c, one.lie, proofs)) return 1;
      bool as_it_must = true;
      for (unsigned n = 0; n < proofs.size(); n++) {
        std::printf("  request %u, %-6s %7zu bytes  %s%s\n", n, one.false_proof[n] ? "FALSE:" : "true:", proofs[n].bytes.size(), proofs[n].accepted ? "" : "NO: ", proofs[n].words.c_str());
        if (one.false_proof[n] && proofs[n].accepted) return EXIT_FORGERY_ACCEPTED;
        as_it_must = as_it_must && one.false_proof[n] != proofs[n].accepted;
      }
      std::printf("the checker's verdict on request 0: %s\n", proofs[0].accepted ? "ACCEPT" : "REJECT");
      return as_it_must ? 0 : 1;
    }
    std::printf("no batch of that name\n");
    return 2;
  }
  int false_proofs = 0, false_accepted = 0;
  bool controls_ok = true, written = true;
  std::vector<Judged> honest;
  for (const Case &one : CASES) {
    std::vector<Judged> proofs;
    if (!make(c, one.lie, proofs)) {
      std::printf("the batch was not made: %s\n", one.name);
      return 1;
    }
    std::printf("%s:\n", one.name);
    for (unsigned n = 0; n < proofs.size(); n++) {
      const Judged &p = proofs[n];
      std::printf("  request %u, %-6s %7zu bytes  %s%s%s%s%s\n", n, one.false_proof[n] ? "FALSE:" : "true:", p.bytes.size(), p.accepted ? "" : "NO: ", p.words.c_str(),
                  p.at.empty() ? "" : " [", p.at.c_str(), p.at.empty() ? "" : "]");
      if (one.false_proof[n]) false_proofs++, false_accepted += p.accepted ? 1 : 0;
      else controls_ok = controls_ok && p.accepted;
    }
    if (one.lie == Lie::NONE) honest = proofs;
    if (one.lie == Lie::COPY_OF_THE_PROVER) {
      // The control of the copy: without the lie it makes the library's own proofs, byte for byte.
      bool same = proofs.size() == honest.size();
      for (unsigned n = 0; same && n < proofs.size(); n++) same = proofs[n].bytes == honest[n].bytes;
      std::printf("  the copy of the prover, not lying, makes %s\n", same ? "the same three files as the library's prover" : "OTHER FILES than the library's prover");
      controls_ok = controls_ok && same;
    }
    if (!writing) continue;
    for (unsigned n = 0; n < proofs.size(); n++) {
      std::string name = std::to_string(n);
      if (one.lie == Lie::COPY_OF_THE_PROVER) continue;
      if (one.lie != Lie::NONE) name += std::string(one.false_proof[n] ? ".cheat-" : ".honest-neighbour-of-") + one.name;
      written = write(argv[2], name, proofs[n], one.lie != Lie::NONE) && written;
    }
  }
  std::printf("whole proofs: %d false proofs tried, %d refused, %d accepted; honest controls %s\n", false_proofs, false_proofs - false_accepted, false_accepted,
              controls_ok ? "accepted" : "REFUSED OR NOT THE SAME");
  if (false_accepted > 0) return EXIT_FORGERY_ACCEPTED;
  if (!written) {
    std::printf("could not write every file: the folder must exist and hold none of them yet\n");
    return 1;
  }
  return controls_ok ? 0 : 1;
}
