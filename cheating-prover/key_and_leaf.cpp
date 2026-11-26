// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// A lying committer: key files and leaf files, at toy size, whose committed table is not the
// table their proofs are about.
//
// A key file holds the Merkle root of a commitment's first table and the committer's proofs
// about it; a leaf file holds the root of a further table of the same matrix and the proof that
// ties it to the first. FlashProve checks them with check_key() and check_entry()
// (blocks/frame/), the routines that cp_verify's stages `key` and `leaf` call.
//
// FlashProve's own tool for the toy instance (blocks/frame/handover_files.cpp) builds the
// committed table and the proofs from the same matrix. This program follows that tool step by
// step, with the same matrix and the same fixed randomness, and lies in one of two places:
//
//   key-cell-outside   one cell of the committed matrix is 4, just outside its range -4 .. 3,
//                      while the range proof and the other proofs run over the honest matrix
//   leaf-one-cell      the leaf table's copy of the matrix differs from the first table in one
//                      cell, while the proof that ties the two is made as for equal tables
//
// The repository stores forged files of both kinds (examples/protocol-toy-false-files/:
// key.cheat-WF_KEY_OUTSIDE.file, entry.cheat-LINK_ONE_CELL.file) and says of them that "the code
// that lies is not in this repository, so the eleven files that such builds made cannot be made
// anew from it". The plan compares what this program writes with those stored files.
//
// Usage: key_and_leaf [write <a new, empty folder>]
// Exit code: 0 the honest key and leaf were accepted and both lies refused; 1 a control was
// refused, a file was not made or not written; 2 bad parameters or a wrong call; 9 A LIE WAS
// ACCEPTED (see README.md, "If a forgery is accepted").
#define BLK_PLANS_BY_HAND_FOR_A_TEST  // as handover_files.cpp: the toy fixtures build plans by hand
#define BLK_TESTED_TABLE_FOR_A_TEST   // as handover_files.cpp: enables on_a_tests_word()
#include <cstdio>
#include <string>
#include <vector>

#include "frame/check_entry.h"
#include "frame/check_key.h"
#include "frame/tests/toy_shapes.h"
#include "iop/tests/wf_world.h"

#include "common.h"

using namespace blk;
using namespace cheating_prover;

namespace {

enum class Lie { NONE, KEY_CELL_OUTSIDE, KEY_FOLD_OTHER_TAIL, KEY_FOLD_HONEST_WRAPPER, LEAF_ONE_CELL };

// Stands between the committer's routines and the honest holder of the first table, and hands
// every call on. It can lie in one place: the row that the key's proof folds the table's rows
// into. With `lie` set, that folded row comes back with another random tail than the fold of the
// table's rows has. With `lie` unset it is honest; that run is the control, which shows that it
// is the changed tail and not this wrapper that the checker refuses.
// It does not offer fold_table(), so the committer always comes to fold().
class FoldedRowBetween : public IndexHolder {
 public:
  FoldedRowBetween(IndexHolder &honest, bool lie) : honest_(honest), lie_(lie) {}
  const IndexShape &shape() const override { return honest_.shape(); }
  std::vector<u8> commitment() const override { return honest_.commitment(); }
  std::vector<u8> name() const override { return honest_.name(); }
  Digest configuration() const override { return honest_.configuration(); }
  IndexRecord record() override { return honest_.record(); }
  bool begin(u64 columns) override { return honest_.begin(columns); }
  void fold(const E *gamma, std::vector<E> &message, std::vector<E> &tail, BlockSums *blocks) override {
    honest_.fold(gamma, message, tail, blocks);
    if (lie_) tail.at(0) = tail.at(0) + E::one();  // THE LIE: another random tail
  }
  void open(const PositionList &at, Writer &file, std::vector<F> &columns) override { honest_.open(at, file, columns); }
  void forget() override { honest_.forget(); }

 private:
  IndexHolder &honest_;
  bool lie_;
};

// A file and what its checker said of it.
struct Judged {
  std::vector<u8> bytes;
  bool accepted = false;
  std::string words;  // the checker's reason for a refusal, or its yes
};

// The key file and, unless the key is the lie, the leaf file.
struct Made {
  Judged key, leaf;
  bool has_leaf = false;
};

const char *yes_word(ProofVerdict v) { return v == ProofVerdict::YES ? "YES" : "YES; proof of work counted"; }

// The toy matrix of handover_files.cpp, cell for cell: every cell a toy byte, -4 .. 3; where a
// lookup has two digits, a pair of cells is a weight, low + 8 * high in -16 .. 15.
LinMatrix toy_matrix(const LinShape &S, const WfPublic &x) {
  LinMatrix M{S.matrix_rows, u64(1) << S.k_col(), {}};
  M.a.resize(M.rows * M.columns);
  TestCoins data(3);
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

// Makes and checks a key file and a leaf file as handover_files.cpp does, with its numbers for
// the fixed randomness (3, 24, 44, 25, 45). The two marked lines are the lies.
bool make(const Configured &c, Lie lie, Made &made) {
  const LinShape &S = c.sized().once.S;
  const WfPublic &x = c.sized().ranges.x;
  const LinMatrix M = toy_matrix(S, x);
  EngineCpu engine;
  const NonceSearch search = [&engine](const ChainPrefix &p, unsigned bits) { return engine.search_nonce(p, bits); };

  // ---- the first table and the key file ----
  LinMatrix committed = M;
  if (lie == Lie::KEY_CELL_OUTSIDE) committed.a[0] = wf_signed(4);  // THE LIE: a committed cell outside -4 .. 3
  TestCoins commit_coins(24), coins(44);
  IndexCpu first(S.fold.index, lin_table_rows(S, committed), commit_coins, c.configuration());
  const LinMatrix *matrix = &M;  // the proofs run over the honest matrix
  WfCpu ranges(x, wf_matrix_of(S), [matrix](u64 row, u64 column) { return matrix->at(row, column); });
  HeavyCpu products(S, M);
  Writer key_file;
  FoldedRowBetween between(first, lie == Lie::KEY_FOLD_OTHER_TAIL);
  const bool wrapped = lie == Lie::KEY_FOLD_OTHER_TAIL || lie == Lie::KEY_FOLD_HONEST_WRAPPER;
  IndexHolder &table = wrapped ? static_cast<IndexHolder &>(between) : first;
  if (!make_key(c, table, ranges, products, engine, coins, search, key_file)) return false;
  made.key.bytes = key_file.bytes();
  TestedTable key;
  {
    Reader r(made.key.bytes.data(), made.key.bytes.size());
    const char *why = nullptr;
    const ProofVerdict v = check_key(c, r, key, why);
    made.key.accepted = v != ProofVerdict::NO;
    made.key.words = made.key.accepted ? yes_word(v) : why;
  }
  made.has_leaf = lie == Lie::NONE || lie == Lie::LEAF_ONE_CELL;  // a leaf file needs an honest key
  if (!made.has_leaf) return true;

  // ---- the leaf file: a further table of the same rows, tied to the first ----
  TestCoins copy_coins(25), link_coins(45);
  Table copy_rows = lin_table_rows(S, M);
  if (lie == Lie::LEAF_ONE_CELL) copy_rows.set_entry(0, copy_rows.entry(0) + E::one());  // THE LIE: the copy differs in one cell
  IndexCpu further(c.sized().link.S.table, copy_rows, copy_coins, c.configuration());
  Writer leaf_file;
  if (!make_entry(c, first, further, engine, link_coins, search, leaf_file)) return false;
  made.leaf.bytes = leaf_file.bytes();
  {
    Reader r(made.leaf.bytes.data(), made.leaf.bytes.size());
    TestedTable kept;
    const char *why = nullptr;
    const ProofVerdict v = check_entry(c, key, r, kept, why);
    made.leaf.accepted = v != ProofVerdict::NO;
    made.leaf.words = made.leaf.accepted ? yes_word(v) : why;
  }
  return true;
}

void show(const char *name, const Judged &file) {
  std::printf("  %-20s %6zu bytes  %s%s\n", name, file.bytes.size(), file.accepted ? "" : "NO: ", file.words.c_str());
}

// Writes a file and, for a lie, the checker's words beside it (as toy.cpp does for its lies).
bool write(const std::string &folder, const std::string &name, const Judged &file, bool with_words) {
  return write_file(folder + "/" + name + ".file", file.bytes.data(), file.bytes.size()) &&
         (!with_words || write_file(folder + "/" + name + ".txt", file.words.data(), file.words.size()));
}

}  // namespace

int main(int argc, char **argv) {
  const bool writing = argc == 3 && std::string(argv[1]) == "write";
  if (argc != 1 && !writing) {
    std::printf("usage: key_and_leaf [write <a new, empty folder>]\n");
    return 2;
  }
  const Configured c = configure({toy_file(), toy_model()}, toy_shapes);
  if (!c.refused().empty()) {
    std::printf("the toy instance's public files are not admitted: %s\n", c.refused().c_str());
    return 2;
  }
  Made honest, lying_key, lying_leaf, wrapper, other_tail;
  if (!make(c, Lie::NONE, honest) || !make(c, Lie::KEY_CELL_OUTSIDE, lying_key) || !make(c, Lie::LEAF_ONE_CELL, lying_leaf) ||
      !make(c, Lie::KEY_FOLD_HONEST_WRAPPER, wrapper) || !make(c, Lie::KEY_FOLD_OTHER_TAIL, other_tail)) {
    std::printf("a file was not made\n");
    return 1;
  }
  std::printf("controls:\n");
  show("key, honest", honest.key);
  show("leaf, honest", honest.leaf);
  show("key, honest wrapper", wrapper.key);
  std::printf("a lying committer:\n");
  show("key-cell-outside", lying_key.key);
  show("key-fold-other-tail", other_tail.key);
  show("leaf-one-cell", lying_leaf.leaf);
  const bool controls_ok = honest.key.accepted && honest.leaf.accepted && lying_leaf.key.accepted && wrapper.key.accepted;
  const int accepted = (lying_key.key.accepted ? 1 : 0) + (other_tail.key.accepted ? 1 : 0) + (lying_leaf.leaf.accepted ? 1 : 0);
  std::printf("key and leaf files: 3 lies tried, %d refused, %d accepted; honest controls %s\n", 3 - accepted, accepted,
              controls_ok ? "accepted" : "REFUSED");
  if (accepted > 0) return EXIT_FORGERY_ACCEPTED;
  if (writing) {
    const std::string folder = argv[2];
    if (!write(folder, "key", honest.key, false) || !write(folder, "entry", honest.leaf, false) ||
        !write(folder, "key.cheat-key-cell-outside", lying_key.key, true) || !write(folder, "key.cheat-key-fold-other-tail", other_tail.key, true) ||
        !write(folder, "entry.cheat-leaf-one-cell", lying_leaf.leaf, true)) {
      std::printf("could not write every file: the folder must exist and hold none of them yet\n");
      return 1;
    }
  }
  return controls_ok ? 0 : 1;
}
