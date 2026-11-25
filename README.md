# An independent check of FlashProve's verifier

[FlashProve](https://github.com/anthropics/FlashProve) lets an AI provider prove which model
answered a request. Anyone can check such a proof on a CPU with its C++ verifier, `cp_verify`.
Its soundness is proved in Lean for a second verifier, written in Lean. The C++ verifier is
tested against that protocol, not proved.

This repository checks that verifier from the outside:

1. It repeats, on the released files and from a clean machine, what the authors report testing.
2. It works on the gaps the authors list themselves: lying proofs that cannot be repeated from
   their repository, and whether the C++ verifier and the Lean verifier agree.

Everything here is pinned to FlashProve **0.16.0**, commit
`9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`.

## Where things are

| Path | What it is |
|---|---|
| [`LOG.md`](LOG.md) | Every command that was run: date, machine, exit code, last line, wall time. Generated. |
| [`LABEL.md`](LABEL.md) | One page: what is proved in Lean, tested, trusted, and not covered. |
| [`results/`](results/) | One report per phase, the journal the log is made from, and full outputs. |
| [`plans/`](plans/) | Each phase as a list of commands with what the docs say they must print. |
| [`fpaudit/`](fpaudit/) | The small runner that executes a plan and writes the journal. |
| [`machine/`](machine/) | The test machine as a container. |

## Repeat it

You need Docker. Nothing is installed on your own system.

```sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml   # clone and pin FlashProve
machine/container.sh python3 -m fpaudit run plans/phase1.toml   # build cp_verify, check the stored proofs
```

Each step prints the command, its output and whether the result is what the docs say. A run
ends with exit code 0 if every step was as expected, 1 if a step differs, and 3 if something
false was accepted. The log is rewritten after every run.

On an x86-64 Linux machine you can skip the container. Install the packages named in
[`machine/Dockerfile`](machine/Dockerfile), log in as an ordinary user, and run the same
`python3 -m fpaudit run ...` lines from this folder. The runner needs Python 3.12 and nothing
else.

## Read the results with care

- **"As expected" is narrow.** It means the exit code and the lines named in the plan matched
  the docs. It says nothing about a served model.
- **The machine matters.** FlashProve's docs ask for x86-64 Linux on a CPU with the SHA
  extensions. Each log entry names its machine. A machine marked *translated* ran x86-64 code
  through a translator (a container on an Apple Silicon Mac, for example). Treat its results
  as a rehearsal until they are repeated on real hardware.
- **Synthetic or public weights only.** Nothing here touches weights that must stay secret.

## Rules this check follows

They come from FlashProve's own README and `AGENTS.md`.

- Work as an ordinary user. Only installing packages is done as root.
- Never get past an error with `sudo`, `chmod`, `chown`, `rm`, or by editing a source file.
  Write the error down instead.
- Log every command.
- For an accepted proof, also log the commitment ID that was passed and the `covered:` and
  `result-v1` lines.

## If something false is accepted

1. Stop. Change nothing. Keep the work folder and the built programs as they are.
2. Check that it is real: the same files, a clean build, the same verdict twice.
3. Report it privately, as FlashProve's `SECURITY.md` says: use the host's private
   vulnerability reporting if it is offered. Otherwise open an issue that says only that a
   problem was found, with no details.
4. Include the version, the command and its output.
5. Publish nothing about it until it has been handled.

The runner enforces step 1: it stops the whole run and exits with code 3.
