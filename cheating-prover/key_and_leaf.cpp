// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// This file follows FlashProve 0.16.0's blocks/frame/handover_files.cpp step by step (Copyright
// 2026 Anthropic PBC, Apache License, Version 2.0) and adds the lies. It also holds copies of two
// of that library's routines, member_first_prove() (blocks/iop/member.h), make_key_under()
// (blocks/frame/check_key.h) and psc_prove() (blocks/iop/psc.h), each changed in the one line
// that a comment marks. See NOTICE.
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
//   key-cell-outside       one cell of the committed matrix is 4, just outside its range
//                          -4 .. 3, while the range proof and the other proofs run over the
//                          honest matrix
//   leaf-one-cell          the leaf table's copy of the matrix differs from the first table in
//                          one cell, while the proof that ties the two is made as for equal tables
//
// and, inside a step of the key's proof, through the interfaces by which the library asks the
// committer for its heavy computations (each has a control: the same wrapper without the lie):
//
//   key-fold-other-tail    the row into which the table's rows are folded is sent with another
//                          random tail than that fold has
//   key-other-combination  the vector W that is sent as the combination of the claims' vectors
//                          is not that combination
//
// inside the range proof, through the interface by which it asks for each lookup's heavy work
// (control: the same wrapper without the lie). The honest code ends the process as soon as a
// root is wrong, so these two are made with a copy of the sum-check that has no self-check:
//
//   key-lookup-wrong-table-root  in every lookup, the first root of the table's side is sent
//                          one more than it is
//   key-lookup-wrong-key-root    the same for the first root of the keys' side
//
// in the step that batches the range proof's claims into one, through the channel:
//
//   key-other-sum          the sum of the hiding polynomial, the step's first message, is sent
//                          raised by one; the prover goes on with the true sum
//
// and two that no prover makes, by moving bytes of honest files:
//
//   key-root-of-another-table  the honest key with the root and the stored answers of a second
//                          table, the leaf file's, written over its own
//   leaf-bent-swap         the honest leaf file with its two openings of stored tables swapped
//
// The repository stores seven forged files of these kinds (examples/protocol-toy-false-files/,
// folder false/key-and-entry) and says of them that "the code that lies is not in this
// repository, so the eleven files that such builds made cannot be made anew from it". The plan
// compares what this program writes with those stored files. Four come out the same bytes:
// leaf-one-cell (LINK_ONE_CELL), key-fold-other-tail (FOLDEQ_OTHER_ROW), key-other-sum
// (MEMBER_OTHER_SUM) and leaf-bent-swap (BENT_SWAP).
//
// Usage: key_and_leaf [write <a new, empty folder> | map]
// `map` prints where each part of the honest key file begins: the library's own marks
// (Writer::keep_list(), blocks/iop/message.h) and the kinds of the items between them. It is
// how the places named in this file and in the write-up were found. (The library writes a leaf
// file through a Writer of its own, which keeps no list.)
// Exit code: 0 the honest files were accepted and every lie refused; 1 a control was
// refused, a file was not made or not written; 2 bad parameters or a wrong call; 9 A LIE WAS
// ACCEPTED (see README.md, "If a forgery is accepted").
#define BLK_PLANS_BY_HAND_FOR_A_TEST  // as handover_files.cpp: the toy fixtures build plans by hand
#define BLK_TESTED_TABLE_FOR_A_TEST   // as handover_files.cpp: enables on_a_tests_word()
#include <cstdio>
#include <memory>
#include <string>
#include <vector>

// ---- for the two lies about a lookup's roots only ----
//
// The lookup argument (blocks/iop/lkp.h) calls the sum-check with a hiding polynomial, psc_prove()
// (blocks/iop/psc.h), by name. psc_prove() ends the process when a round polynomial does not sum
// to the running claim, and with a wrong root that is so at once: the honest code will not go on
// with a lie. A prover that means to lie has no such self-check. So the lookup's header is read
// here with the name psc_prove standing for psc_prove_in_lookups(), below. That routine is the
// library's own psc_prove() at all times but one: while the lie is being made it is a copy
// without the self-check. Every honest file of this program is still made by the library's own
// routine, and comes out the stored honest file byte for byte.
// The headers that lkp.h includes are read first, so that only lkp.h itself sees the other name.
#include "base.h"
#include "chain/public.h"
#include "engine/sumcheck_cpu.h"
#include "iop/context.h"
#include "iop/line.h"
#include "iop/psc.h"
#include "iop/psc_rows.h"
#include "iop/relation.h"
#include "numbers/round_names.h"
namespace blk {
inline bool lookups_go_on_with_a_lie = false;  // true only while a lie about a lookup's root is made

// psc_prove() (blocks/iop/psc.h, lines 200 to 263), copied unchanged but for the one marked line.
template <class K, class Ch>
PscOutput<K> psc_prove_without_its_self_check(Ch& ch, SumClaim<K>&& claim, const Summand<K>& S, SumcheckProver<K>& inner,
                       std::vector<MaskSlot>&& fresh, const MaskValues<K>& masks) {
  const std::vector<Weight<K>> vars = psc_vars(claim, S);
  const size_t entries = hp_entries(vars);
  BLK_REQUIRE(fresh.size() == entries + S.shown, "psc: wrong number of fresh mask entries");
  const size_t k = claim.vars.size();

  std::vector<K> w(entries), c(S.shown);
  for (size_t i = 0; i < entries; ++i) w[i] = masks(fresh[i].oracle(), fresh[i].index());
  for (size_t j = 0; j < c.size(); ++j) c[j] = masks(fresh[entries + j].oracle(), fresh[entries + j].index());
  K sigma = K::zero();  // the value of the claim's mask form
  for (const MaskTerm<K>& m : claim.masks) sigma = sigma + m.coeff * masks(m.slot.oracle(), m.slot.index());

  HidingPolynomial<K> U(vars, w);
  K mu = U.sum();
  ch.send_hiding_sum(mu);
  const K eps = ch.close_epsilon(R_PSC_EPSILON);

  K running = mu + eps * claim.target;
  K psis = K::one();  // prod_{t<j} psi_t(gamma_t)
  std::vector<K> challenges, ends;
  for (size_t j = 0; j < vars.size(); ++j) {
    std::vector<K> s;  // the summand's own round polynomial
    if (j < k) {
      s = inner.round();
    } else {
      // Round of Y: S(gamma, F_j(gamma) + c_j Y, kept values) as a polynomial in Y, from its values
      // at Y = 0 .. S.degree.
      ends = inner.end_values();
      BLK_REQUIRE(ends.size() == size_t(S.shown) + S.kept, "psc: one end value for each map");
      const std::vector<K> u(ends.begin() + S.shown, ends.end());
      std::vector<K> values, y(S.shown);
      for (unsigned n = 0; n <= S.degree; ++n) {
        for (unsigned i = 0; i < S.shown; ++i) y[i] = ends[i] + c[i] * small_int<K>(n);
        values.push_back(S.at_values(challenges, y, u));
      }
      s = poly_from_values_at_0_1_2(std::move(values));
    }
    BLK_REQUIRE(s.size() <= vars[j].d, "psc: the summand's round polynomial has too many coefficients");
    std::vector<K> q = U.round();
    for (size_t t = 0; t < s.size(); ++t) q[t] = q[t] + eps * s[t];
    for (size_t t = 0; t < vars[j].psi.size(); ++t) q[t] = q[t] + eps * sigma * psis * vars[j].psi[t];
    // The coefficient that is not sent is the right one only if the polynomial sums to the running
    // claim. If not, the claim is false or `inner` computes something other than what summand.h
    // asks for.
    // THE ONE CHANGED LINE: the self-check that stands here in psc_prove() is left out. It would end
    // the process: BLK_REQUIRE(vars[j].apply(q) == running, "psc: the round polynomial does not sum ..").
    for (size_t t = 0; t < q.size(); ++t)
      if (t != vars[j].fixed) ch.send(q[t]);
    auto draw = ch.close_algebraic(j < k ? R_PSC_ROUND : R_PSC_Y);
    challenges.push_back(j < k ? draw.draw() : draw.draw_nonzero());
    const K& g = challenges.back();
    running = poly_at(q, g);
    U.bind(g);
    psis = psis * poly_at(vars[j].psi, g);
    if (j < k) inner.bind(g);
  }
  std::vector<K> end_values(S.shown);
  for (unsigned i = 0; i < S.shown; ++i) end_values[i] = ends[i] + challenges.back() * c[i];
  for (const K& v : end_values) ch.send(v);
  if (S.shown) ch.close_empty(R_PSC_VALUES);

  return psc_rows(std::move(claim), S, vars, std::move(fresh), eps, challenges, running, end_values);
}

template <class K, class Ch>
PscOutput<K> psc_prove_in_lookups(Ch& ch, SumClaim<K>&& claim, const Summand<K>& S, SumcheckProver<K>& inner, std::vector<MaskSlot>&& fresh,
                                  const MaskValues<K>& masks) {
  if (!lookups_go_on_with_a_lie) return psc_prove<K>(ch, std::move(claim), S, inner, std::move(fresh), masks);
  return psc_prove_without_its_self_check<K>(ch, std::move(claim), S, inner, std::move(fresh), masks);
}
}  // namespace blk
#define psc_prove psc_prove_in_lookups
#include "iop/lkp.h"
#undef psc_prove

#include "frame/check_entry.h"
#include "frame/check_key.h"
#include "frame/tests/toy_shapes.h"
#include "iop/tests/wf_world.h"

#include "common.h"

using namespace blk;
using namespace cheating_prover;

namespace {

enum class Lie {
  NONE,
  KEY_CELL_OUTSIDE,
  KEY_FOLD_OTHER_TAIL,
  KEY_FOLD_HONEST_WRAPPER,
  KEY_OTHER_COMBINATION,
  KEY_COMBINATION_HONEST_WRAPPER,
  KEY_OTHER_SUM,
  KEY_LOOKUP_HONEST_WRAPPER,
  KEY_LOOKUP_WRONG_TABLE_ROOT,
  KEY_LOOKUP_WRONG_KEY_ROOT,
  KEY_ROOT_OF_ANOTHER_TABLE,
  LEAF_ONE_CELL,
  LEAF_OPENINGS_WATCHED,
  LEAF_BENT_SWAP,
};

// Stands between the committer's routines and the honest computation on the matrix, and hands
// every call on. It can lie in one place: the vector W that the key's proof sends as the
// combination sum_j a_j W_j of the claims' vectors. With `lie` set, the first entry of W is
// raised by one. With `lie` unset it is honest: the control.
class CombinationBetween : public MemberHeavy {
 public:
  CombinationBetween(MemberHeavy &honest, bool lie) : honest_(honest), lie_(lie) {}
  void begin(const std::vector<std::vector<Tensor>> &g) override { honest_.begin(g); }
  std::unique_ptr<SumcheckProver<E>> sumcheck(const Summand<E> &s, const std::vector<Weight<E>> &vars, const std::vector<E> &chi,
                                              const std::vector<std::vector<E>> &psi) override {
    return honest_.sumcheck(s, vars, chi, psi);
  }
  std::vector<E> combine(const std::vector<E> &a) override {
    std::vector<E> w = honest_.combine(a);
    if (lie_) w.at(0) = w.at(0) + E::one();  // THE LIE: W is not the combination
    return w;
  }

 private:
  MemberHeavy &honest_;
  bool lie_;
};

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

// Stands between the range proof and the prover of one lookup, and hands every call on. It can
// lie in one place: the roots of the lookup's trees, which the range proof takes from here.
// `which` chooses: 0 nothing (the control), 1 the first root of the keys' side, 2 the first root
// of the table's side. A root that lies is one more than the root.
class LookupBetween : public LkpProver {
 public:
  LookupBetween(LkpProver &honest, int which) : honest_(honest), which_(which) {}
  void begin(const E &theta, const E &alpha) override { honest_.begin(theta, alpha); }
  std::vector<E> key_roots() override {
    std::vector<E> roots = honest_.key_roots();
    if (which_ & 1) roots.at(0) = roots.at(0) + E::one();  // THE LIE: a wrong root on the keys' side
    return roots;
  }
  std::vector<E> plane_roots() override {
    std::vector<E> roots = honest_.plane_roots();
    if (which_ & 2) roots.at(0) = roots.at(0) + E::one();  // THE LIE: a wrong root on the table's side
    return roots;
  }
  std::unique_ptr<SumcheckProver<E>> sumcheck(LkpStep step, unsigned part, unsigned level, const Summand<E> &summand, const std::vector<Weight<E>> &vars,
                                              const std::vector<unsigned> &order) override {
    return honest_.sumcheck(step, part, level, summand, vars, order);
  }

 private:
  LkpProver &honest_;
  int which_;
};
// Stands between the committer's routines and the range proof's heavy work, and puts a
// LookupBetween in front of every lookup's prover.
class RangesBetween : public WfHeavy {
 public:
  RangesBetween(WfHeavy &honest, int which) : honest_(honest), which_(which) {}
  bool multiplicities(size_t lookup, std::vector<u64> &count) override { return honest_.multiplicities(lookup, count); }
  LkpProver &prover(size_t lookup) override {
    between_.push_back(std::make_unique<LookupBetween>(honest_.prover(lookup), which_));
    return *between_.back();
  }

 private:
  WfHeavy &honest_;
  int which_;
  std::vector<std::unique_ptr<LookupBetween>> between_;
};

// Stands between the committer's routines and a table's holder, hands every call on and lies
// nowhere. It writes down where in the file the holder put each opening of its columns: the
// library marks the openings of a chain's own messages (Writer::mark) but not a stored table's.
class OpeningsWatched : public IndexHolder {
 public:
  explicit OpeningsWatched(IndexHolder &honest) : honest_(honest) {}
  const IndexShape &shape() const override { return honest_.shape(); }
  std::vector<u8> commitment() const override { return honest_.commitment(); }
  std::vector<u8> name() const override { return honest_.name(); }
  Digest configuration() const override { return honest_.configuration(); }
  IndexRecord record() override { return honest_.record(); }
  bool begin(u64 columns) override { return honest_.begin(columns); }
  void fold(const E *gamma, std::vector<E> &message, std::vector<E> &tail, BlockSums *blocks) override { honest_.fold(gamma, message, tail, blocks); }
  TableId fold_table(const E *gamma, const FoldedWant &want, BlockSums *blocks) override { return honest_.fold_table(gamma, want, blocks); }
  void open(const PositionList &at, Writer &file, std::vector<F> &columns) override {
    const size_t before = file.size();
    honest_.open(at, file, columns);
    opened.push_back({before, file.size()});
  }
  void forget() override { honest_.forget(); }
  std::vector<std::pair<size_t, size_t>> opened;  // [first byte, byte behind the last) of each opening

 private:
  IndexHolder &honest_;
};

// ---- the lie `key-other-sum`: inside the step that batches the range proof's claims ----
//
// The step (BATT, blocks/iop/batt.h) runs a sum-check with a hiding polynomial (PSC, blocks/iop/
// psc.h). Its first message is the sum of that polynomial. This channel hands every call on to the
// prover's own channel and lies in one place: the sum that goes out is one more than the sum. The
// prover knows nothing of it and goes on with the true sum, so every later message is the honest
// one for the challenges that follow. batt_prove() and psc_prove() take the channel's type as a
// template parameter, so neither is copied.
struct OtherSumChannel {
  ProverRounds &ch;
  AlgebraicDraw close_algebraic(const std::string &name) { return ch.close_algebraic(name); }
  E close_epsilon(const std::string &name) { return ch.close_epsilon(name); }
  void close_empty(const std::string &name) { ch.close_empty(name); }
  void send(const E &x) { ch.send(x); }
  void send_hiding_sum(const E &sum) { ch.send_hiding_sum(sum + E::one()); }  // THE LIE: another sum
};

// member_first_prove() (blocks/iop/member.h, lines 145 to 166), copied unchanged but for the one
// marked line. It is copied because it names the channel's type, and so cannot be given another.
inline LinFirst member_first_prove_other_sum(ProverContext &P, const LinPublic &x, OracleId index_masks, std::vector<TensorRow> pending, MemberHeavy &heavy) {
  member_rows_fit(P.st, P.ch.get(x.shape), index_masks, pending);
  std::vector<std::vector<Tensor>> g;
  for (const TensorRow &r : pending) g.push_back(r.g);
  heavy.begin(g);
  std::vector<E> a{E::one()};
  TensorRow one;
  if (pending.size() > 1) {
    const ProverContext *p = &P;
    OtherSumChannel channel{P.ch};  // THE LIE is in this channel: it sends another sum
    one = batt_prove(
        channel, std::move(pending), P.st.masks(index_masks), [p](u32 oracle, u32 index) { return p->behind[oracle].mask.entry(index); },
        [&heavy](const Summand<E> &s, const std::vector<Weight<E>> &vars, const std::vector<E> &chi, const std::vector<std::vector<E>> &psi) {
          return heavy.sumcheck(s, vars, chi, psi);
        },
        &a);
  } else {
    one = std::move(pending[0]);
  }
  std::vector<E> w = heavy.combine(a);
  return lin_first_prove(P, x, member_claim(std::move(one)), std::move(w));
}

// make_key_under() (blocks/frame/check_key.h, lines 82 to 147), copied unchanged but for the one
// marked line. It is copied because it calls member_first_prove() by name.
[[nodiscard]] inline bool make_key_under_other_sum(const KeyUnder &under, IndexHolder &table, WfHeavy &ranges, MemberHeavy &products,
                                         Engine &engine, Coins &coins, const NonceSearch &search, Writer &file) {
  const KeyPlans &plans = under.plans;
  const KeyFixed &fixed = under.fixed;
  const char *fault = key_fault(fixed);
  BLK_REQUIRE(!fault, fault ? fault : "");  // an internal check: `configure` rejects such files
  BLK_REQUIRE(file.bytes().empty(), "make_key: the file comes empty");
  const IndexName name{table.commitment(), table.record()};
  std::unique_ptr<LinBegun> begun;
  if (!lin_begin(table, fixed.lin, begun)) return false;

  Writer &out = file;  // in place, so that a `file` set to `keep_list` records each item's kind
  write_head(out, TAG_KEY);
  BLK_REQUIRE(name.commitment.size() == DIGEST_BYTES, "make_key: what a table's keeper gives as its commitment is a root");
  Digest root;
  digest_from_bytes(name.commitment.data(), root);
  out.put(root);
  for (const E &y : name.record.y) out.put(y);

  Binder b(LABEL_ONE_TIME_CHAIN, plans.one_time);
  const KeyPublic x = bind_one_time_chain(b, fixed, name);
  ProverRounds ch(b, random_digest(coins), out, search);
  ProverContext P(x.lin.codes, ch, engine, coins);
  std::vector<OracleDraft> drafts(1);
  drafts[0].shape = ch.get(x.index_masks).shape, drafts[0].leaf_class = ch.get(x.index_masks).leaf_class;
  drafts[0].mask = Send::fresh_mask(P.st.codes(), drafts[0].shape, coins), drafts[0].mask_draw = coins.last_draw();
  const OracleId masks = send_prove(P, std::move(drafts))[0];
  // Self-check after sending: a key file stays public; its masks cover sums linear in the weights.
  BLK_REQUIRE_NAMED(not_as_drawn(P, masks) == 0, "own-test-index-mask", "internal error (own-test-index-mask): values of the key file's index-mask message are not the random values that were drawn for it. The program or the machine has a fault; nothing of this run may be used");
  WfOutput left;
  if (!wf_prove(P, x.ranges, x.lin, masks, ranges, left)) return file.clear(), false;
  LinFirst first = member_first_prove_other_sum(P, x.lin, masks, left.pending.take(), products);  // the one changed line
  Sealed seal;
  BLK_REQUIRE(ch.seal(R_SEAL, seal), "a prover's channel does not refuse");
  ch.finish_inside_a_file();  // every chain's end is run, earlier chains first

  LinBinding binding(fixed.binding, ch.configuration(), coins);
  binding.put(0, seal.digest());
  const LinBindingRoot binding_root = binding.root();
  binding.write_path(out, 0);

  Binder shared_b(LIN_LABEL_SHARED, plans.shared);
  shared_b.configuration(fixed.configuration);
  const LinPublic shared_x = lin_bind_shared(shared_b, fixed.codes, fixed.lin, name, binding_root);
  ProverRounds shared_ch(shared_b, Digest{}, out, search);
  ProverContext shared_P(shared_x.codes, shared_ch, engine, coins);
  LinShared shared;
  lin_shared_prove(shared_P, shared_x, TableTest::ONE_TIME, table, std::move(begun), shared);
  lin_shared_tests_prove(shared_P, shared_x, shared);
  Sealed shared_seal;
  BLK_REQUIRE(shared_ch.seal(R_SEAL, shared_seal), "a prover's channel does not refuse");
  shared_ch.finish_inside_a_file();
  shared_P.st.require_all_tested();

  Binder second_b(LIN_LABEL_SECOND, plans.second);
  second_b.configuration(fixed.configuration);
  lin_bind_second(second_b, seal, shared_seal);
  ProverRounds second_ch(second_b, random_digest(coins), out, search);
  ProverContext P2 = lin_go_on(std::move(P), second_ch);
  const LinSecond second = lin_second_prove(P2, x.lin, first, shared_P, shared);
  lin_second_tests_prove(P2, x.lin, first, second);
  second_ch.finish();
  P2.st.require_all_tested();
  lin_release(shared_P, shared);
  return true;
}

// A file and what its checker said of it.
struct Judged {
  std::vector<u8> bytes;
  bool accepted = false;
  std::string words;  // the checker's reason for a refusal, or its yes
  // What the library wrote down while it made the file: every item and every mark, with its
  // offset. Keeping this list does not change the bytes.
  std::vector<Writer::Item> items;
  std::vector<Writer::Mark> marks;
  // A leaf file: where the two tables' holders put their openings, if they were watched.
  std::vector<std::pair<size_t, size_t>> opened;
  // A key file with another table's root: the bytes that were written over.
  std::pair<size_t, size_t> spliced{0, 0};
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
  key_file.keep_list();
  FoldedRowBetween between(first, lie == Lie::KEY_FOLD_OTHER_TAIL);
  const bool wrapped = lie == Lie::KEY_FOLD_OTHER_TAIL || lie == Lie::KEY_FOLD_HONEST_WRAPPER;
  IndexHolder &table = wrapped ? static_cast<IndexHolder &>(between) : first;
  CombinationBetween combination(products, lie == Lie::KEY_OTHER_COMBINATION);
  const bool combination_wrapped = lie == Lie::KEY_OTHER_COMBINATION || lie == Lie::KEY_COMBINATION_HONEST_WRAPPER;
  MemberHeavy &heavy = combination_wrapped ? static_cast<MemberHeavy &>(combination) : products;
  const bool wrong_root = lie == Lie::KEY_LOOKUP_WRONG_TABLE_ROOT || lie == Lie::KEY_LOOKUP_WRONG_KEY_ROOT;
  RangesBetween ranges_between(ranges, lie == Lie::KEY_LOOKUP_WRONG_TABLE_ROOT ? 2 : lie == Lie::KEY_LOOKUP_WRONG_KEY_ROOT ? 1 : 0);
  const bool ranges_wrapped = wrong_root || lie == Lie::KEY_LOOKUP_HONEST_WRAPPER;
  WfHeavy &range_proof = ranges_wrapped ? static_cast<WfHeavy &>(ranges_between) : ranges;
  lookups_go_on_with_a_lie = wrong_root;
  const bool key_made = lie == Lie::KEY_OTHER_SUM ? make_key_under_other_sum(key_under(c), table, range_proof, heavy, engine, coins, search, key_file)
                                                  : make_key(c, table, range_proof, heavy, engine, coins, search, key_file);
  lookups_go_on_with_a_lie = false;
  if (!key_made) return false;
  made.key.bytes = key_file.bytes(), made.key.items = key_file.items(), made.key.marks = key_file.marks();
  TestedTable key;
  {
    Reader r(made.key.bytes.data(), made.key.bytes.size());
    const char *why = nullptr;
    const ProofVerdict v = check_key(c, r, key, why);
    made.key.accepted = v != ProofVerdict::NO;
    made.key.words = made.key.accepted ? yes_word(v) : why;
  }
  // A leaf file needs an honest key. One lie about a key needs the honest leaf file too.
  made.has_leaf = lie == Lie::NONE || lie == Lie::LEAF_ONE_CELL || lie == Lie::LEAF_OPENINGS_WATCHED || lie == Lie::LEAF_BENT_SWAP || lie == Lie::KEY_ROOT_OF_ANOTHER_TABLE;
  if (!made.has_leaf) return true;

  // ---- the leaf file: a further table of the same rows, tied to the first ----
  TestCoins copy_coins(25), link_coins(45);
  Table copy_rows = lin_table_rows(S, M);
  if (lie == Lie::LEAF_ONE_CELL) copy_rows.set_entry(0, copy_rows.entry(0) + E::one());  // THE LIE: the copy differs in one cell
  IndexCpu further(c.sized().link.S.table, copy_rows, copy_coins, c.configuration());
  Writer leaf_file;
  OpeningsWatched first_watched(first), further_watched(further);
  const bool watched = lie == Lie::LEAF_OPENINGS_WATCHED || lie == Lie::LEAF_BENT_SWAP;
  if (!make_entry(c, watched ? static_cast<IndexHolder &>(first_watched) : first, watched ? static_cast<IndexHolder &>(further_watched) : further, engine,
                  link_coins, search, leaf_file))
    return false;
  made.leaf.bytes = leaf_file.bytes();
  made.leaf.opened = first_watched.opened;
  made.leaf.opened.insert(made.leaf.opened.end(), further_watched.opened.begin(), further_watched.opened.end());
  if (lie == Lie::LEAF_BENT_SWAP) {
    // THE LIE, if it is one: no prover makes it. The honest leaf file holds two openings of stored
    // tables, the first table's and then the copy's, one behind the other. Here they change places
    // as blocks of bytes. Each is still a true opening, of the other table.
    const std::vector<std::pair<size_t, size_t>> &o = made.leaf.opened;
    if (o.size() != 2 || o[0].second != o[1].first) return false;  // not two openings side by side: nothing to swap
    const std::vector<u8> &honest = made.leaf.bytes;
    std::vector<u8> bent(honest.begin(), honest.begin() + o[0].first);
    bent.insert(bent.end(), honest.begin() + o[1].first, honest.begin() + o[1].second);
    bent.insert(bent.end(), honest.begin() + o[0].first, honest.begin() + o[0].second);
    bent.insert(bent.end(), honest.begin() + o[1].second, honest.end());
    made.leaf.bytes = bent;
  }
  {
    Reader r(made.leaf.bytes.data(), made.leaf.bytes.size());
    TestedTable kept;
    const char *why = nullptr;
    const ProofVerdict v = check_entry(c, key, r, kept, why);
    made.leaf.accepted = v != ProofVerdict::NO;
    made.leaf.words = made.leaf.accepted ? yes_word(v) : why;
  }
  if (lie == Lie::KEY_ROOT_OF_ANOTHER_TABLE) {
    // THE LIE: the honest key, with the root and the stored answers of a second table written
    // over its own. The second table is the leaf file's: a true table of the same matrix, with a
    // true root. Both files begin alike: 8 bytes of head, the root, the answers.
    size_t end = 0;  // the byte behind the key's answers: the items are head, head, one digest, then elements
    for (size_t i = 0; i < made.key.items.size(); i++) {
      const Writer::Item &item = made.key.items[i];
      if (i < 2 || (i == 2 && item.kind == 'D') || (i > 2 && item.kind == 'E')) end = item.at + item.bytes;
      else break;
    }
    const size_t head = made.key.items.size() > 2 ? made.key.items[2].at : 0;
    if (!made.leaf.accepted || head == 0 || end <= head + DIGEST_BYTES || made.leaf.bytes.size() < end) return false;
    std::copy(made.leaf.bytes.begin() + head, made.leaf.bytes.begin() + end, made.key.bytes.begin() + head);
    made.key.spliced = {head, end};
    Reader r(made.key.bytes.data(), made.key.bytes.size());
    TestedTable other;
    const char *why = nullptr;
    const ProofVerdict v = check_key(c, r, other, why);
    made.key.accepted = v != ProofVerdict::NO;
    made.key.words = made.key.accepted ? yes_word(v) : why;
  }
  return true;
}

// Writes a file and, for a lie, the checker's words beside it (as toy.cpp does for its lies).
bool write(const std::string &folder, const std::string &name, const Judged &file, bool with_words) {
  return write_file(folder + "/" + name + ".file", file.bytes.data(), file.bytes.size()) &&
         (!with_words || write_file(folder + "/" + name + ".txt", file.words.data(), file.words.size()));
}

// Prints where each part of a file begins. Outside an opening: the items in runs of one kind
// (F, E: elements; D: digests; W: words of 64 bits; B: plain bytes). An opening, which the
// library marks at both ends, is one line.
void print_map(const char *title, const Judged &file) {
  std::printf("%s: %zu bytes\n", title, file.bytes.size());
  size_t mark = 0;
  for (size_t i = 0; i < file.items.size();) {
    if (mark + 1 < file.marks.size() && file.marks[mark].at == file.items[i].at && file.marks[mark + 1].words == "end of the opening") {
      const size_t end = file.marks[mark + 1].at;
      std::printf("  %8zu  %s, %zu bytes\n", file.marks[mark].at, file.marks[mark].words.c_str(), end - file.marks[mark].at);
      while (i < file.items.size() && file.items[i].at < end) i++;
      mark += 2;
      continue;
    }
    const size_t stop = mark < file.marks.size() ? file.marks[mark].at : file.bytes.size();
    size_t j = i;
    while (j < file.items.size() && file.items[j].kind == file.items[i].kind && file.items[j].at < stop) j++;
    const size_t end = j < file.items.size() ? file.items[j].at : file.bytes.size();
    std::printf("  %8zu  %zu of kind %c, %zu bytes\n", file.items[i].at, j - i, file.items[i].kind, end - file.items[i].at);
    i = j;
  }
}

// One run of make(): which lie, what the table calls it, and whether its verdict must be yes.
struct Case {
  Lie lie;
  const char *name;
  bool honest;    // a control: it must be accepted
  bool is_leaf;   // the file that is judged is the leaf file, not the key file
  const char *file;  // the name under which "write" stores it
};
constexpr Case CASES[] = {
    {Lie::NONE, "key, honest", true, false, "key"},
    {Lie::NONE, "leaf, honest", true, true, "entry"},
    {Lie::KEY_FOLD_HONEST_WRAPPER, "key, honest, through the folded-row wrapper", true, false, nullptr},
    {Lie::KEY_COMBINATION_HONEST_WRAPPER, "key, honest, through the combination wrapper", true, false, nullptr},
    {Lie::KEY_LOOKUP_HONEST_WRAPPER, "key, honest, through the lookups' wrapper", true, false, nullptr},
    {Lie::LEAF_OPENINGS_WATCHED, "leaf, honest, with its openings watched", true, true, nullptr},
    {Lie::KEY_CELL_OUTSIDE, "key-cell-outside", false, false, "key.cheat-key-cell-outside"},
    {Lie::KEY_FOLD_OTHER_TAIL, "key-fold-other-tail", false, false, "key.cheat-key-fold-other-tail"},
    {Lie::KEY_OTHER_COMBINATION, "key-other-combination", false, false, "key.cheat-key-other-combination"},
    {Lie::KEY_OTHER_SUM, "key-other-sum", false, false, "key.cheat-key-other-sum"},
    {Lie::KEY_LOOKUP_WRONG_TABLE_ROOT, "key-lookup-wrong-table-root", false, false, "key.cheat-key-lookup-wrong-table-root"},
    {Lie::KEY_LOOKUP_WRONG_KEY_ROOT, "key-lookup-wrong-key-root", false, false, "key.cheat-key-lookup-wrong-key-root"},
    {Lie::KEY_ROOT_OF_ANOTHER_TABLE, "key-root-of-another-table", false, false, "key.cheat-key-root-of-another-table"},
    {Lie::LEAF_ONE_CELL, "leaf-one-cell", false, true, "entry.cheat-leaf-one-cell"},
    {Lie::LEAF_BENT_SWAP, "leaf-bent-swap", false, true, "entry.cheat-leaf-bent-swap"},
};

}  // namespace

int main(int argc, char **argv) {
  const bool writing = argc == 3 && std::string(argv[1]) == "write";
  const bool mapping = argc == 2 && std::string(argv[1]) == "map";
  if (argc != 1 && !writing && !mapping) {
    std::printf("usage: key_and_leaf [write <a new, empty folder> | map]\n");
    return 2;
  }
  const Configured c = configure({toy_file(), toy_model()}, toy_shapes);
  if (!c.refused().empty()) {
    std::printf("the toy instance's public files are not admitted: %s\n", c.refused().c_str());
    return 2;
  }
  if (mapping) {
    Made honest;
    if (!make(c, Lie::NONE, honest)) return 1;
    print_map("the honest key file", honest.key);
    return 0;
  }
  int lies = 0, lies_accepted = 0;
  bool controls_ok = true, written = true, in_lies = false;
  std::vector<u8> honest_leaf;
  std::printf("controls:\n");
  for (const Case &one : CASES) {
    Made made;
    if (!make(c, one.lie, made)) {
      std::printf("a file was not made: %s\n", one.name);
      return 1;
    }
    const Judged &file = one.is_leaf ? made.leaf : made.key;
    if (!one.honest && !in_lies) std::printf("a lying committer:\n"), in_lies = true;
    std::printf("  %-45s %6zu bytes  %s%s\n", one.name, file.bytes.size(), file.accepted ? "" : "NO: ", file.words.c_str());
    if (one.lie == Lie::NONE && one.is_leaf) honest_leaf = made.leaf.bytes;
    if (one.lie == Lie::LEAF_OPENINGS_WATCHED) {
      // The control of the watching: the file is the honest file, byte for byte, and it holds two openings.
      controls_ok = controls_ok && made.leaf.bytes == honest_leaf && made.leaf.opened.size() == 2;
      for (const auto &o : made.leaf.opened) std::printf("      an opening of a stored table: bytes %zu to %zu\n", o.first, o.second);
    }
    if (one.lie == Lie::KEY_ROOT_OF_ANOTHER_TABLE) std::printf("      written over: bytes %zu to %zu\n", file.spliced.first, file.spliced.second);
    if (one.honest) controls_ok = controls_ok && file.accepted;
    else lies++, lies_accepted += file.accepted ? 1 : 0;
    if (one.is_leaf) controls_ok = controls_ok && made.key.accepted;  // a leaf is judged under an honest key
    if (writing && one.file) written = write(argv[2], one.file, file, !one.honest) && written;
  }
  std::printf("key and leaf files: %d lies tried, %d refused, %d accepted; honest controls %s\n", lies, lies - lies_accepted, lies_accepted,
              controls_ok ? "accepted" : "REFUSED");
  if (lies_accepted > 0) return EXIT_FORGERY_ACCEPTED;
  if (!written) {
    std::printf("could not write every file: the folder must exist and hold none of them yet\n");
    return 1;
  }
  return controls_ok ? 0 : 1;
}
