// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// A false product, with the sum-check going on: the product toy run at the size and with the
// numbers of FlashProve's own tool, so that the file can be laid beside a stored one.
//
// The repository stores a forged proof of the tiny product run,
// examples/protocol-toy-false-files/false/product/tiny.cheat-PSC_FALSE_TARGET.proof, with the
// words "one product of the toy run is false, so the sum-check starts from a false claim". The
// build that made it is not released. toy.cpp's `seam-false-row` is refused at the same check
// but is built another way (its sum-check runs over the honest vectors), so its file differs.
//
// This program makes the lie as those words describe it. It follows FlashProve's tool for the
// toy runs (blocks/toy/handover.cpp, run `tiny`, its default key 1) step by step: the same
// size, witness and fixed randomness. Then one product is made false, c[5] raised by one. That
// is the place and the change that FlashProve's own test still carries in a line no call
// reaches (blocks/toy/tests/run_test.cpp, `if (!true_statement) abc.set(2, 5, ..)`). The
// library's prover, toy_prove(), is called unchanged. Its sum-check would end the process at
// the false claim; psc_that_goes_on.h says how the sum-check goes on instead.
//
// One lie, made once. Whether its bytes are the stored file's is for the plan to compare.
//
// Usage: false_product [write <a new, empty folder>]
// Exit code: 0 the honest proof was accepted and the false one refused; 1 the control was
// refused or a file was not written; 2 bad parameters or a wrong call; 9 THE FALSE PROOF WAS
// ACCEPTED (see README.md, "If a forgery is accepted"; the tiny run is planned for 10 bits and
// says of itself that it reaches no security level).
#include <cstdio>
#include <memory>
#include <string>
#include <vector>

#define BLK_REPEATABLE_COINS_HIDE_NOTHING 1  // as handover.cpp: a run repeats byte for byte
#include "coins/tests/repeatable_coins.h"
#include "psc_that_goes_on.h"

// The headers that toy/product.h includes, read first, so that only product.h itself sees the
// other name for psc_prove.
#include "chain/closed.h"
#include "engine/engine.h"
#include "engine/sumcheck_cpu.h"
#include "frame/heads.h"
#include "iop/bat.h"
#include "iop/context.h"
#include "iop/iopp.h"
#include "iop/send.h"
#include "numbers/blocks.h"
#define psc_prove psc_prove_where_a_lie_may_go_on
#include "toy/product.h"
#undef psc_prove

#include "engine/engine_cpu.h"
#include "toy/toy_coins.h"

#include "common.h"

using namespace blk;
using namespace cheating_prover;

namespace {

constexpr u64 KEY = 1;           // handover.cpp's default key: the witness and the randomness
constexpr size_t FALSE_PLACE = 5;  // as in run_test.cpp's unused line

// The tiny product run, as handover.cpp sizes it: a target of 10 bits, 6 bits of work.
ToyRun tiny_run() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 10;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 6);
  return toy_size(set, 4, 7, 7, {StageChoice{1, 1, 8, 8}, StageChoice{0, 0, 9, 9}},
                  "product, tiny edition: a test size that reaches no security level");
}

// handover.cpp's product branch: the witness from the key, the randomness from the key and a
// digest of the run's inputs, and the library's prover. With false_product set, c[5] is raised
// by one before anything else is made from the witness, and the sum-check goes on.
std::vector<u8> prove(const ToyRun &run, bool false_product) {
  ToyCoins made_up(KEY);
  Table abc(1, 3, run.shape.codes.base[0].ell);
  made_up.fill(abc.a.data(), 2 * abc.len);
  for (size_t i = 0; i < abc.len; i++) abc.set(2, i, abc.at(0, i) * abc.at(1, i));
  if (false_product) abc.set(2, FALSE_PLACE, abc.at(2, FALSE_PLACE) + E::one());  // THE LIE: one product is false
  const Digest inputs = CoinInputs().add("the public file", run.shape.text).add("the witness", abc.a.data(), abc.a.size()).finish();
  const std::unique_ptr<StreamCoins> coins = run_coins_that_hide_nothing<StreamCoins>(KEY, inputs);
  EngineCpu engine;
  Writer proof;
  a_lie_goes_on = false_product;
  toy_prove(run, abc, engine, *coins, proof);
  a_lie_goes_on = false;
  return proof.bytes();
}

}  // namespace

int main(int argc, char **argv) {
  const bool writing = argc == 3 && std::string(argv[1]) == "write";
  if (argc != 1 && !writing) {
    std::printf("usage: false_product [write <a new, empty folder>]\n");
    return 2;
  }
  const ToyRun run = tiny_run();
  if (!run.plan->holds()) {
    std::printf("bad parameters: %s\n", run.plan->why_not().c_str());
    return 2;
  }
  const std::vector<u8> honest = prove(run, false), lie = prove(run, true);
  const char *why = nullptr;
  const bool honest_ok = toy_verify_file(run.shape.text, honest.data(), honest.size(), &why);
  std::printf("control:\n  %-14s %5zu bytes  %s%s%s\n", "honest", honest.size(), honest_ok ? "ACCEPT" : "REJECT", honest_ok ? "" : ": ", honest_ok ? "" : why);
  why = nullptr;
  const bool lie_ok = toy_verify_file(run.shape.text, lie.data(), lie.size(), &why);
  std::printf("a false product, and the sum-check goes on:\n  %-14s %5zu bytes  %s%s%s\n", "false-product", lie.size(), lie_ok ? "ACCEPT" : "REJECT",
              lie_ok ? "" : ": ", lie_ok ? "" : why);
  std::printf("false product: 1 lie tried, %d refused, %d accepted; honest control %s\n", lie_ok ? 0 : 1, lie_ok ? 1 : 0, honest_ok ? "accepted" : "REFUSED");
  if (lie_ok) return EXIT_FORGERY_ACCEPTED;
  if (writing) {
    const std::string stem = std::string(argv[2]) + "/tiny";
    if (!write_run(stem, run) || !write_lie(stem, "false-product", lie, lie_ok, why)) {
      std::printf("could not write every file: the folder must exist and hold none of them yet\n");
      return 1;
    }
  }
  return honest_ok ? 0 : 1;
}
