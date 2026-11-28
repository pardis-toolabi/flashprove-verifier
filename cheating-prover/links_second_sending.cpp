// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// This file follows FlashProve 0.16.0's blocks/toy/handover.cpp (run `tiny-links`) step by step
// and holds a copy of segments_prove() (blocks/toy/segments.h), Copyright 2026 Anthropic PBC,
// Apache License, Version 2.0, changed in the lines that comments mark. See NOTICE.
//
// A lie in the second sending of a link's output, in the links toy run.
//
// The links run proves c_l = x_l * b_l for three links, with x_{l+1} = c_l. Link l + 1 does not
// commit to x_{l+1} itself: the code switch of the request frame sends link l's c once more, and
// link l + 1 reads x from that second sending (segments_places(): frame.kept_before()[0]). The
// argument that ties a re-sent message to the one sent before is the code switch's
// (blocks/iop/cs.h, "Why a re-sent kept message is the one that was sent before").
//
// The repository stores a forged proof of this kind,
// examples/protocol-toy-false-files/false/links/tiny-links.cheat-SEGMENTS_OTHER_CHAIN-0.proof,
// described as "the second sending of the first link's output has one entry raised by one, and
// the later links are proved honestly from the changed vector". The build that made it is not
// released. This program makes that lie:
//
//   - The code switch makes the second sending with the engine's with_entries() (cs.h, in
//     switch_drafts()). The engine is an interface, so a subclass of the CPU engine adds one
//     changed entry to that one call: the re-sent copy of link 0's c has entry PLACE raised by
//     one. No code of the code switch is copied.
//   - segments_prove() keeps the vector for the next link in a local variable, so it is copied
//     here, and after link 0 that vector gets the same change. Links 1 and 2 are then proved
//     honestly from the changed vector. The copy, when it does not lie, must make the library's
//     own proof byte for byte; the program checks that on every run.
//
// Usage: links_second_sending [write <a new, empty folder>]
// Exit code: 0 the honest proof was accepted, the copy made the library's bytes, and the lie was
// refused; 1 a control failed or a file was not written; 2 bad parameters or a wrong call;
// 9 THE FALSE PROOF WAS ACCEPTED (see README.md, "If a forgery is accepted"; the tiny run is
// planned for 10 bits and says of itself that it reaches no security level).
#include <cstdio>
#include <memory>
#include <string>
#include <vector>

#define BLK_REPEATABLE_COINS_HIDE_NOTHING 1  // as handover.cpp: a run repeats byte for byte
#include "coins/tests/repeatable_coins.h"
#include "engine/engine_cpu.h"
#include "toy/segments.h"
#include "toy/toy_coins.h"

#include "common.h"

using namespace blk;
using namespace cheating_prover;

namespace {

constexpr u64 KEY = 1;      // handover.cpp's default key: the witness and the randomness
constexpr u64 PLACE = 0;    // the entry of link 0's c that the second sending changes: the first

// The CPU engine, but for one call: when the code switch copies the watched table to send it
// again, the copy has entry PLACE raised by one.
class EngineThatResendsAnotherWord : public EngineCpu {
 public:
  TableId watched = NO_ID;  // link 0's c, once it is put
  bool lie = false;
  int resends_changed = 0;
  TableId with_entries(TableId id, const std::vector<std::pair<u64, E>> &changed) override {
    if (!lie || id != watched) return EngineCpu::with_entries(id, changed);
    std::vector<std::pair<u64, E>> more = changed;
    more.emplace_back(PLACE, entries(id, {PLACE}).at(0) + E::one());  // THE LIE: the second sending differs in one entry
    resends_changed++;
    return EngineCpu::with_entries(id, more);
  }
};

// The tiny links run, as handover.cpp sizes it: three links, a target of 10 bits, 6 bits of work.
SegmentsRun tiny_links() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 10;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 6);
  return segments_size(set, 3, 6, 9, 9, {StageChoice{1, 1, 9, 9}, StageChoice{0, 0, 10, 10}},
                       "links, tiny edition: a test size that reaches no security level");
}

// handover.cpp's witness for the links run: x and b_1 .. b_L from the key.
void witness(const SegmentsRun &run, std::vector<F> &x, std::vector<std::vector<F>> &b) {
  ToyCoins made_up(KEY);
  x.assign(size_t(1) << run.vars(), F::zero());
  b.assign(run.links(), x);
  made_up.fill(x.data(), x.size());
  for (std::vector<F> &v : b) made_up.fill(v.data(), v.size());
}

// handover.cpp's randomness: the key and a digest of the run's inputs. The lie changes no input.
std::unique_ptr<StreamCoins> coins_for(const SegmentsRun &run, const std::vector<F> &x, const std::vector<std::vector<F>> &b) {
  CoinInputs all;
  all.add("the public file", run.text).add("x", x.data(), x.size());
  for (const std::vector<F> &v : b) all.add("b", v.data(), v.size());
  return run_coins_that_hide_nothing<StreamCoins>(KEY, all.finish());
}

// segments_prove() (blocks/toy/segments.h), copied; two lines added, each marked.
void segments_prove_copy(const SegmentsRun &run, std::vector<F> x, const std::vector<std::vector<F>> &b, EngineThatResendsAnotherWord &engine,
                         Coins &coins, Writer &proof) {
  Binder binder(SEGMENTS_LABEL, run.plan);
  const SegmentsPublic in = segments_bind(binder, run);
  ProverRounds ch(binder, random_digest(coins), proof, [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); });
  ProverContext pr(in.codes, ch, engine, coins);
  ReqProver frame(pr, in.req);
  const Codes &codes = pr.st.codes();
  const ReqShape &req = ch.get(in.req);
  const unsigned vars = codes.base[req.code].log_ell() - 1;
  const size_t len = size_t(1) << vars, ell = codes.base[req.code].ell;
  const Summand<E> summand = toy_summand();
  for (size_t l = 0; l < req.link.size(); l++) {
    std::vector<F> c(len);
    for (size_t i = 0; i < len; i++) c[i] = x[i] * b[l][i];
    Table own(1, l == 0 ? 2 : 1, ell), product(1, 1, ell);
    for (size_t i = 0; i < len; i++) {
      if (l == 0) own.set(0, i, E::from(x[i]));
      own.set(l == 0 ? 1 : 0, i, E::from(b[l][i]));
      product.set(0, i, E::from(c[i]));
    }
    const TableId product_id = engine.put(product);
    if (l == 0) engine.watched = product_id;  // ADDED: the table whose second sending lies
    const std::vector<OracleId> ids = frame.first({engine.put(own), product_id});
    const SegmentPlaces at = segments_places(frame, ids);

    std::vector<E> zeta(vars);
    {
      AlgebraicDraw from = ch.close_algebraic(R_ZERO);
      for (E &z : zeta) z = from.draw();
    }
    SumClaim<E> claim = toy_claim(zeta);
    std::vector<std::vector<E>> maps(3, std::vector<E>(len));
    for (size_t i = 0; i < len; i++) maps[0][i] = E::from(x[i]), maps[1][i] = E::from(b[l][i]), maps[2][i] = E::from(c[i]);
    SumcheckCpu<E> inner(summand, claim.vars, std::move(maps));
    std::vector<MaskSlot> fresh = pr.st.masks(ids[0]).take(psc_masks(claim, summand));
    PscOutput<E> out = psc_prove<E>(ch, std::move(claim), summand, inner, std::move(fresh),
                                    [&pr](u32 oracle, u32 index) { return pr.behind[oracle].mask.entry(index); });
    segments_rows(pr.st, frame.group(), at, std::move(out));
    frame.close();
    if (l == 0 && engine.lie) c[PLACE] = c[PLACE] + F::one();  // ADDED: the later links are proved from the changed vector
    x = std::move(c);
  }
  frame.finish();
  ch.finish();
  pr.st.require_all_tested();
}

std::vector<u8> prove_with_the_copy(const SegmentsRun &run, bool lie, int &resends_changed) {
  std::vector<F> x;
  std::vector<std::vector<F>> b;
  witness(run, x, b);
  const std::unique_ptr<StreamCoins> coins = coins_for(run, x, b);
  EngineThatResendsAnotherWord engine;
  engine.lie = lie;
  Writer proof;
  segments_prove_copy(run, x, b, engine, *coins, proof);
  resends_changed = engine.resends_changed;
  return proof.bytes();
}

std::vector<u8> prove_with_the_library(const SegmentsRun &run) {
  std::vector<F> x;
  std::vector<std::vector<F>> b;
  witness(run, x, b);
  const std::unique_ptr<StreamCoins> coins = coins_for(run, x, b);
  EngineCpu engine;
  Writer proof;
  segments_prove(run, x, b, engine, *coins, proof);
  return proof.bytes();
}

bool write_links_run(const std::string &stem, const SegmentsRun &run) {
  Binder binder(SEGMENTS_LABEL, run.plan);
  (void)segments_bind(binder, run);
  return write_file(stem + ".parameters", binder.parameter_bytes().data(), binder.parameter_bytes().size()) &&
         write_file(stem + ".configuration", run.text.data(), run.text.size());
}

}  // namespace

int main(int argc, char **argv) {
  const bool writing = argc == 3 && std::string(argv[1]) == "write";
  if (argc != 1 && !writing) {
    std::printf("usage: links_second_sending [write <a new, empty folder>]\n");
    return 2;
  }
  const SegmentsRun run = tiny_links();
  if (!run.plan->holds()) {
    std::printf("bad parameters: %s\n", run.plan->why_not().c_str());
    return 2;
  }
  int unchanged = 0, changed = 0;
  const std::vector<u8> library = prove_with_the_library(run), copy = prove_with_the_copy(run, false, unchanged), lie = prove_with_the_copy(run, true, changed);
  const char *why = nullptr;
  const bool honest_ok = segments_verify_file(run.text, library.data(), library.size(), &why);
  const bool copy_same = copy == library && unchanged == 0;
  std::printf("controls:\n  %-22s %6zu bytes  %s%s%s\n", "honest (the library)", library.size(), honest_ok ? "ACCEPT" : "REJECT", honest_ok ? "" : ": ",
              honest_ok ? "" : why);
  std::printf("  the copy of segments_prove, not lying, makes %s\n", copy_same ? "the library's proof, byte for byte" : "ANOTHER PROOF than the library");
  why = nullptr;
  const bool lie_ok = segments_verify_file(run.text, lie.data(), lie.size(), &why);
  std::printf("a lie in the second sending (%d re-sent copy changed):\n  %-22s %6zu bytes  %s%s%s\n", changed, "links-second-sending", lie.size(),
              lie_ok ? "ACCEPT" : "REJECT", lie_ok ? "" : ": ", lie_ok ? "" : why);
  const bool controls_ok = honest_ok && copy_same && changed == 1;
  std::printf("second sending: 1 lie tried, %d refused, %d accepted; controls %s\n", lie_ok ? 0 : 1, lie_ok ? 1 : 0, controls_ok ? "as expected" : "NOT AS EXPECTED");
  if (lie_ok) return EXIT_FORGERY_ACCEPTED;
  if (writing) {
    const std::string stem = std::string(argv[2]) + "/tiny-links";
    if (!write_links_run(stem, run) || !write_lie(stem, "links-second-sending", lie, lie_ok, why)) {
      std::printf("could not write every file: the folder must exist and hold none of them yet\n");
      return 1;
    }
  }
  return controls_ok ? 0 : 1;
}
