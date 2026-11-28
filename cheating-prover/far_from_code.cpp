// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// A lie the library's own tests cannot tell: a commitment to a word that is far from the code.
//
// SUITE.md lists among the things no row tests: "That a commitment to a word far from the code is
// refused, which is what the proximity test is for: the committer here always commits to a
// codeword, so no test can commit to a word that is none."
//
// The committer always commits to a codeword because the CPU engine encodes the message rows
// itself (blocks/engine/engine_cpu.h, encode_rows()). This program lets it encode, and then
// changes every second symbol of the word before the Merkle tree is built over it. The tree, the
// root and every later opening are of that changed word, so no hash is broken; the word is simply
// no codeword, and no codeword is near it. Everything else is FlashProve's honest prover,
// toy_prove(), called unchanged, on an honest witness.
//
// How the word is changed without editing the library: the engine calls the encoder encode() in
// one place. Below, that one name is pointed at a routine of ours that calls the real encode()
// and then, for as many rows as it is told, changes the symbols.
//
// Usage: far_from_code [write <a new, empty folder> | only <honest, far-row-a or far-rows-a-b-c>]
// With "write" it makes the same proofs at the size FlashProve's second verifier reads and writes
// them as files for it (tests/new/second/toy_check.py --cheats), as toy.cpp does for its lies.
// With "only" it makes and judges one proof, so that a coverage copy of this program can say
// which lines ran for that proof alone (plans/phase8-coverage.toml).
//
// Exit code: 0 the honest control was accepted and every such commitment refused; 1 the control
// was refused, or a file could not be written; 2 bad parameters or a wrong call; 9 A COMMITMENT
// FAR FROM THE CODE WAS ACCEPTED (see README.md, "If a forgery is accepted").
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <functional>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <thread>
#include <vector>

// Everything the engine's header includes, taken in here first, so that the renaming below
// reaches the engine's own call of encode() and nothing else.
#include "code/short_position.h"
#include "engine/engine.h"

namespace blk {

static int rows_to_bend = 0;    // how many of the rows encoded next are changed
static u64 symbols_changed = 0;

// encode(), and then, while rows_to_bend is above 0: every second symbol of the word raised by
// one. Half of the word then differs from the codeword. main() prints how far the changed word
// is from every other codeword too.
inline void encode_then_bend(const Code &code, const F *message, const F *tail, F *word) {
  encode(code, message, tail, word);
  if (rows_to_bend <= 0) return;
  rows_to_bend--;
  const size_t length = size_t(1) << code.log_n;
  for (size_t x = 0; x < length; x += 2) word[x] = word[x] + F::one(), symbols_changed++;
}

}  // namespace blk

#define encode encode_then_bend  // the engine's one call of encode()
#include "engine/engine_cpu.h"
#undef encode

#include "toy/product.h"
#include "toy/toy_coins.h"

#include "common.h"

using namespace blk;
using namespace cheating_prover;

namespace {

// FlashProve's honest prover on an honest witness. bent_rows: how many of the first rows that
// the engine encodes (the rows a, b, c, in this order) are changed after encoding.
std::vector<u8> prove(const ToyRun &run, int bent_rows) {
  const Table abc = honest_witness(run);
  EngineCpu engine;
  ToyCoins coins(WITNESS_KEY);
  Writer proof;
  rows_to_bend = bent_rows, symbols_changed = 0;
  toy_prove(run, abc, engine, coins, proof);
  rows_to_bend = 0;
  return proof.bytes();
}

bool report(const ToyRun &run, const char *name, const std::vector<u8> &proof) {
  const char *why = nullptr;
  const bool ok = toy_verify(run, proof.data(), proof.size(), &why);
  std::printf("  %-22s %5llu symbols changed, %zu bytes  %s%s%s\n", name, (unsigned long long)symbols_changed, proof.size(),
              ok ? "ACCEPT" : "REJECT", ok ? "" : ": ", ok ? "" : why);
  return ok;
}

// The two commitments that are tried: how many rows are changed, and a name for each.
struct Commitment {
  int bent_rows;
  const char *words;  // for the table that main() prints
  const char *name;   // for the file that "write" makes
};
constexpr Commitment COMMITMENTS[] = {{1, "row a changed", "far-row-a"}, {3, "rows a, b, c changed", "far-rows-a-b-c"}};

// Makes and judges one proof: the honest one, or one commitment by its name.
int only(const ToyRun &run, const std::string &name) {
  int bent_rows = name == "honest" ? 0 : -1;
  for (const Commitment &c : COMMITMENTS)
    if (name == c.name) bent_rows = c.bent_rows;
  if (bent_rows < 0) {
    std::printf("no such proof: %s\n", name.c_str());
    return 2;
  }
  const std::vector<u8> proof = prove(run, bent_rows);
  const char *why = nullptr;
  const bool ok = toy_verify(run, proof.data(), proof.size(), &why);
  std::printf("the verifier's verdict: %s%s%s\n", ok ? "ACCEPT" : "REJECT", ok ? "" : ": ", ok ? "" : why);
  if (bent_rows == 0) return ok ? 0 : 1;
  return ok ? EXIT_FORGERY_ACCEPTED : 0;
}

}  // namespace

int main(int argc, char **argv) {
  const bool write = argc == 3 && std::string(argv[1]) == "write";
  const bool one = argc == 3 && std::string(argv[1]) == "only";
  if (argc != 1 && !write && !one) {
    std::printf("usage: far_from_code [write <a new, empty folder> | only <honest, far-row-a or far-rows-a-b-c>]\n");
    return 2;
  }
  const ToyRun run = write ? run_for_the_second_verifier() : small_run();
  if (run.plan->refused()) {
    std::printf("bad parameters: %s\n", run.plan->why_not().c_str());
    return 2;
  }
  if (one) return only(run, argv[2]);
  // The code is Reed-Solomon: two codewords of length n with k coefficients (message and random
  // tail) differ in at least n - k + 1 symbols. A word that differs from one codeword in n / 2
  // symbols therefore differs from every other in at least n - k + 1 - n / 2.
  const Code &code = run.shape.codes.base[0];
  const u64 n = u64(1) << code.log_n, k = code.ell + code.r;
  std::printf("the code: length %llu, %llu coefficients (message %llu, random tail %llu); two codewords differ in at least %llu symbols\n",
              (unsigned long long)n, (unsigned long long)k, (unsigned long long)code.ell, (unsigned long long)code.r, (unsigned long long)(n - k + 1));
  std::printf("a changed row differs from its codeword in %llu symbols and from every other codeword in at least %llu\n",
              (unsigned long long)(n / 2), (unsigned long long)(n - k + 1 - n / 2));
  std::printf("control:\n");
  const bool honest_ok = report(run, "a codeword (honest)", prove(run, 0));
  std::printf("commitments to a word far from the code:\n");
  const std::string stem = write ? std::string(argv[2]) + "/product" : "";
  bool written = !write || write_run(stem, run);
  int accepted = 0, tried = 0;
  for (const Commitment &c : COMMITMENTS) {
    const std::vector<u8> proof = prove(run, c.bent_rows);
    const char *why = nullptr;
    const bool ok = toy_verify(run, proof.data(), proof.size(), &why);
    std::printf("  %-22s %5llu symbols changed, %zu bytes  %s%s%s\n", c.words, (unsigned long long)symbols_changed, proof.size(),
                ok ? "ACCEPT" : "REJECT", ok ? "" : ": ", ok ? "" : why);
    tried++, accepted += ok ? 1 : 0;
    if (write) written = write_lie(stem, c.name, proof, ok, why) && written;
  }
  std::printf("far from the code: %d commitments tried, %d refused, %d accepted; honest control %s\n", tried, tried - accepted, accepted,
              honest_ok ? "accepted" : "REFUSED");
  if (accepted > 0) return EXIT_FORGERY_ACCEPTED;
  if (!written) {
    std::printf("could not write every file: the folder must exist and hold none of them yet\n");
    return 1;
  }
  return honest_ok ? 0 : 1;
}
