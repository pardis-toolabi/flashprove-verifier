// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// An honest test, not a lie: does the verifier's lookup accept a lawful count at a repeated
// table row?
//
// The lookup argument (blocks/iop/lkp.h) shows that every key is a row of a public table. The
// prover sends, for each table row, how many keys it counts there. When a row's value stands in
// the table twice, a key with that value may lawfully be counted at either copy, or some at one
// and some at the other. FlashProve's honest prover always counts at the first copy
// (lkp_count()), so its tests never show the verifier another lawful count. SUITE.md lists this
// among the things no row tests: "That the verifier's lookup routines accept a lawful count at a
// repeated table row."
//
// This program runs the library's own lookup fixture "a table laid twice" (blocks/iop/tests/
// lkp_world.h: four rows 7, 8, 9, 10, each standing twice) with its own honest prover, three
// times. The only thing that changes is where the counts stand:
//   first  at the first copy of each row, as the honest prover does
//   later  at the later copy of each row
//   split  half at the first copy, the rest at the later one
// All three are true statements with a lawful count, so the verifier must accept all three.
//
// How the count is changed without editing the library: the fixture's prover calls lkp_count()
// once. Below, that one name is pointed at a routine of ours that calls the real lkp_count() and
// then moves counts between copies of equal rows. Nothing else of the fixture is touched.
//
// Exit code: 0 all three accepted, and the three proofs differ; 1 not so; 2 bad parameters.
#include <cstdio>
#include <vector>

// Everything the fixture includes, taken in here first, so that the renaming below reaches the
// fixture's own call and nothing else.
#include "chain/closed.h"
#include "engine/engine_cpu.h"
#include "iop/bat.h"
#include "iop/iopp.h"
#include "iop/lkp.h"
#include "iop/rng.h"
#include "iop/row_value.h"
#include "iop/send.h"
#include "numbers/blocks.h"
#include "toy/toy_coins.h"

namespace blk {

enum class CountAt { FIRST, LATER, SPLIT };
static CountAt count_at = CountAt::FIRST;
static u64 counts_moved = 0;  // by the last call

// lkp_count(), and then: for each table row whose value stands again later in the same
// function's table, move its count (LATER: all of it; SPLIT: half, rounded down) to that later
// copy. The sum over equal rows stays what it was, so the count stays lawful.
inline bool lkp_count_at_a_chosen_copy(const LkpPublic &S, const std::vector<E> &keys, std::vector<E> &bits,
                                       const std::vector<bool> &left_out = {}) {
  const bool all = lkp_count(S, keys, bits, left_out);
  counts_moved = 0;
  if (count_at == CountAt::FIRST) return all;

  // The counts back out of lkp_count()'s layout: bit j of row t's count is bits[j + (t << mu)].
  const size_t rows = size_t(1) << S.d, slots = size_t(1) << S.mu;
  std::vector<u64> count(rows, 0);
  for (size_t t = 0; t < rows; t++)
    for (size_t j = 0; j < slots; j++)
      if (bits[j + (t << S.mu)] == E::one()) count[t] |= u64(1) << j;

  // Every table row's place, function and value, as lkp_count() reads them.
  struct TableRow {
    size_t place;
    unsigned function;
    E value;
  };
  std::vector<TableRow> table;
  for (const LkpTablePart &part : S.tables)
    for (u64 r = 0; r < u64(1) << part.log_rows; r++)
      table.push_back({size_t(S.h ? part.first + (r << S.h) : part.first + r), part.function,
                       part.rows.empty() ? E::from(from_u64(r)) : part.rows[r]});

  for (size_t first = 0; first < table.size(); first++)
    for (size_t later = first + 1; later < table.size(); later++)
      if (table[first].function == table[later].function && table[first].value == table[later].value) {
        const u64 here = count[table[first].place];
        const u64 moved = count_at == CountAt::LATER ? here : here / 2;
        count[table[first].place] -= moved, count[table[later].place] += moved, counts_moved += moved;
        break;
      }

  bits.assign(rows << S.mu, E::zero());
  for (size_t t = 0; t < rows; t++)
    for (size_t j = 0; j < slots; j++)
      if ((count[t] >> j) & 1) bits[j + (t << S.mu)] = E::one();
  return all;
}

}  // namespace blk

#define lkp_count lkp_count_at_a_chosen_copy  // the fixture's one call of lkp_count()
#include "iop/tests/lkp_world.h"
#undef lkp_count

using namespace blk;
using namespace lkp_world;

int main() {
  constexpr size_t A_TABLE_LAID_TWICE = 3;  // the fixture's number in worlds()
  constexpr u64 KEY = 5;                    // fixes the witness and the randomness
  const World world = worlds()[A_TABLE_LAID_TWICE];
  const LookupRun run = size_run(world);
  if (run.plan->refused()) {
    std::printf("bad parameters: %s\n", run.plan->why_not().c_str());
    return 2;
  }
  std::printf("the library's lookup fixture: %s\n", world.name);

  const std::pair<CountAt, const char *> ways[] = {
      {CountAt::FIRST, "at the first copy"}, {CountAt::LATER, "at the later copy"}, {CountAt::SPLIT, "split over both"}};
  std::vector<std::vector<u8>> proofs;
  int accepted = 0;
  bool every_way_moved = true;
  for (const auto &[way, name] : ways) {
    count_at = way;
    Seen seen;
    const std::vector<u8> proof = prove(run, KEY, seen);
    const char *why = nullptr;
    const bool ok = verify(run, proof, seen, &why);
    std::printf("  counts %-17s: %2llu keys' counts moved, %zu bytes  %s%s%s\n", name,
                (unsigned long long)counts_moved, proof.size(), ok ? "ACCEPT" : "REJECT", ok ? "" : ": ", ok ? "" : why);
    accepted += ok ? 1 : 0;
    every_way_moved = every_way_moved && (way == CountAt::FIRST || counts_moved > 0);
    proofs.push_back(proof);
  }
  const bool all_differ = proofs[0] != proofs[1] && proofs[0] != proofs[2] && proofs[1] != proofs[2];
  std::printf("lookup with a repeated table row: %zu lawful ways of counting tried, %d accepted; the proofs %s\n",
              std::size(ways), accepted, all_differ ? "all differ" : "DO NOT ALL DIFFER");
  return accepted == (int)std::size(ways) && all_differ && every_way_moved ? 0 : 1;
}
