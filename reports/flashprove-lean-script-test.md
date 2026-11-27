# Draft issue for anthropics/FlashProve: a test that fails where core dumps are on

Not sent. An ordinary issue, not a security report: nothing false is accepted. See
[BUGS.md](../BUGS.md), bug 1.

---

**Title:** `lean_verify_test.sh`: the call `floods` fails on a machine that dumps core (`lean.err` is 43 bytes over the bound)

**Version:** 0.16.0, commit `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`. Ubuntu 24.04, g++ 13.3.0,
on GitHub's hosted x86-64 runners.

**What I ran.** The suite row `tools.lean_verify.script`, and then its command by hand:

```sh
W=$(mktemp -d)/w && mkdir -p $W && tools/lean-verify/lean_verify_test.sh $W/play
```

**What it printed.** On every GitHub runner (four runs):

```
NOT AS EXPECTED: floods: lean.err has more bytes than the bound
```

and 343 of 344 calls as expected. In a container on another machine all 344 are as expected.

**What differs.** In the failing run `lean.err` of the call `floods` has 1,048,619 bytes; the
bound is 1,048,576. The 43 bytes past the bound are one line:

```
timeout: the monitored command dumped core
```

On the failing machine `kernel.core_pattern` is `|/usr/lib/systemd/systemd-coredump ...` and the
core file limit is `unlimited`. On the passing one the pattern is `core` and the limit is 0.
I have not told the two settings apart: raising the limit alone, in a container that runs
x86-64 code through a translator, did not bring the line about.

**Why, as far as I read it.** `lean_verify.sh:274` starts Lean as

```sh
timeout 0 prlimit --fsize="$bound" lake env lean ... 2> "$work/lean.err" &
```

`prlimit` sets the size limit for what it becomes. `timeout` stands in front of it, so the
limit does not hold for `timeout`, which writes to the same `lean.err`. When the stand-in hits
the limit the kernel ends it with `SIGXFSZ`; where the machine dumps core, `timeout` reports
that with one line of its own, after the bound. The test (`lean_verify_test.sh:763`) allows
`-le "$bound"`.

**What it is not.** The script still ends the call with no verdict (`lean_verify.sh:285`), and
the overrun is this one fixed line, written once. So the bound on Lean's own output holds. Only
the test's result depends on a machine setting that neither file names.

**A way to close it.** Either let `timeout` write elsewhere (`2>` on the inner command only),
or let the test allow for `timeout`'s one line.

**To see it again:** <link to this repository>, `plans/phase2-lean-script.toml`; the outputs are
under `results/kept/github-hosted-runner/` and in `results/phase2.md`.
