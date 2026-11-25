// The released verifier, plus one report: how many hash calls each of its
// processes made.
//
// cp_verify counts its own hash calls and prints the total, but only when it
// accepts. A refused call prints no count, so nobody can see from outside
// whether an altered proof made the verifier hash more than it planned
// (FlashProve's SUITE.md says no test tries that).
//
// This file includes cp_verify.cpp unchanged and adds one object that lives as
// long as the process. When the process ends, the object appends a line
// "<process id> <hash calls>" to the file named by FPAUDIT_HASH_CALLS. A call
// of the verifier is several processes: the parent and one child per stage.
// Each child sets its count to 0 when it starts, so the lines of one call add
// up to the call's total without counting anything twice.
//
// The count is the verifier's own: the same two counters as the "q_V" it
// prints for an accepted proof (vf_common.h, acctCounted()). On an accepted
// proof the lines must add up to exactly that printed number;
// plans/phase4-hash-calls.toml checks that before it trusts any other count.
//
// One of the two counters is kept per thread and handed in to a shared total
// when the thread ends. This report runs after the ending thread has handed
// its count in, so it reads the shared total only. Reading the thread's own
// count as well would count those calls twice.
//
// Built by plans/phase4-hash-calls.toml with the compile line of
// verifier/build.sh, from inside verifier/src, to a place outside bin/.

#include "cp_verify.cpp"

#include <fcntl.h>
#include <unistd.h>

namespace {

struct HashCallReport {
  ~HashCallReport() {
    const char *path = getenv("FPAUDIT_HASH_CALLS");
    if (!path) return;
    unsigned long long calls = f2b::calls_of_ended_threads.load(std::memory_order_relaxed);
#if BLK_COUNT_HASH_CALLS
    calls += blk::hash_calls_counted();
#endif
    char line[64];
    const int length = snprintf(line, sizeof line, "%ld %llu\n", (long)getpid(), calls);
    // O_APPEND: the processes of one call write to the same file, and a short
    // line written in one piece is never mixed with another's.
    const int file = open(path, O_WRONLY | O_APPEND | O_CREAT | O_CLOEXEC, 0600);
    if (file < 0) return;
    if (write(file, line, (size_t)length) != length) { /* nothing to be done about it here */ }
    close(file);
  }
} hash_call_report;

} // namespace
