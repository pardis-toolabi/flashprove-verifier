// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// What the programs of this folder share: the toy runs they use, the honest witness, and how a
// file is written. Include it after the engine's header (far_from_code.cpp takes that header in
// its own way).
#pragma once
#include <cstdio>
#include <string>
#include <vector>

#include "toy/product.h"
#include "toy/toy_coins.h"

namespace cheating_prover {
using namespace blk;

// A lie that the verifier accepts is a soundness break: cheating-prover/README.md says what to do.
constexpr int EXIT_FORGERY_ACCEPTED = 9;
// Fixes the witness and the randomness, so a run repeats.
constexpr u64 WITNESS_KEY = 20;

// The toy run used throughout: small enough to finish in under a second, a 32-bit target so a
// run is short. No check is weakened; the size only sets how many bits a forger would need to
// guess, which no honest or cheating path here relies on.
inline ToyRun small_run() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return toy_size(set, 10, 13, 9, {StageChoice{1, 1, 12, 10}, StageChoice{0, 0, 12, 12}});
}

// The same run with mask words as long as main words. FlashProve's second verifier, in Python,
// reads only runs of that shape, so the forgeries written for it are made at this size.
inline ToyRun run_for_the_second_verifier() {
  Setting set = setting_goldilocks();
  set.hash_block_bytes = HASH_BLOCK_BYTES;
  set.target = 32;
  set.set_work(ErrorKind::QUERY, Scope::REQUEST, 8);
  return toy_size(set, 10, 13, 13, {StageChoice{1, 1, 12, 12}, StageChoice{0, 0, 12, 12}});
}

// The honest witness: three rows a, b, c with c = a * b, from the fixed key.
inline Table honest_witness(const ToyRun &run) {
  Table abc(1, 3, run.shape.codes.base[0].ell);
  ToyCoins(WITNESS_KEY).fill(abc.a.data(), 2 * abc.len);
  for (size_t i = 0; i < abc.len; i++) abc.set(2, i, abc.at(0, i) * abc.at(1, i));
  return abc;
}

// Writes bytes to a new file. Returns false if it could not, so a caller can stop.
inline bool write_file(const std::string &path, const void *bytes, size_t size) {
  std::FILE *file = std::fopen(path.c_str(), "wbx");  // x: never overwrite
  if (!file) return false;
  const bool whole = std::fwrite(bytes, 1, size, file) == size;
  return std::fclose(file) == 0 && whole;
}

// Writes what FlashProve's second verifier needs of a product run besides the proofs: the
// parameters of the chain's first query, and the run's public file.
inline bool write_run(const std::string &stem, const ToyRun &run) {
  Binder binder(TOY_LABEL, run.plan);
  (void)toy_bind(binder, run.shape, run.stages);
  return write_file(stem + ".parameters", binder.parameter_bytes().data(), binder.parameter_bytes().size()) &&
         write_file(stem + ".configuration", run.shape.text.data(), run.shape.text.size());
}

// Writes one forged proof and, beside it, the C++ verifier's verdict on it.
inline bool write_lie(const std::string &stem, const std::string &name, const std::vector<u8> &proof, bool accepted, const char *why) {
  const std::string words = accepted ? "ACCEPTED" : why;
  return write_file(stem + ".cheat-" + name + ".proof", proof.data(), proof.size()) &&
         write_file(stem + ".cheat-" + name + ".txt", words.data(), words.size());
}

}  // namespace cheating_prover
