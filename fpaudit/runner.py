"""Runs one step of a plan, keeps its full output, and compares it with what the docs promise."""

from __future__ import annotations

import os
import re
import subprocess
import sys
import threading
import time
from dataclasses import dataclass
from pathlib import Path
from typing import IO

from fpaudit import UPSTREAM_COMMIT
from fpaudit.journal import Journal, now, stamp
from fpaudit.plan import Plan, Step

_HEX_ID = re.compile(r"[0-9a-f]{64}")


class FalseAccept(Exception):
    """A command ended in a way that means something false was accepted."""


@dataclass(frozen=True)
class Outcome:
    record: dict

    @property
    def as_expected(self) -> bool:
        return self.record["as_expected"]


def run_step(plan: Plan, step: Step, upstream: Path, journal: Journal) -> Outcome:
    started = now()
    run_id = f"{stamp(started)}-phase{plan.phase}-{step.id}"
    cwd = (upstream / step.cwd).resolve()

    print(f"\n=== phase {plan.phase} · {step.id}: {step.title}\n{step.command}\n---", flush=True)
    environment = {
        name: str(Path(value).expanduser()).replace("{run}", run_id)
        for name, value in plan.environment
    }
    clock = time.monotonic()
    exit_code, transcripts, kept = _execute(step, cwd, environment, journal, run_id)
    wall_seconds = round(time.monotonic() - clock, 1)

    # The verdict is read from what a terminal would show: stdout when the streams are kept apart.
    screen = _lines(journal.repo / transcripts[0])
    every_line = [line for path in transcripts for line in _lines(journal.repo / path)]
    failed_rules = [rule for rule in step.expect.lines if not rule.holds(screen)]
    as_expected = exit_code in step.expect.exit_codes and not failed_rules

    record = {
        "kind": "run",
        "id": run_id,
        "when": started.isoformat(),
        "machine": journal.machine_label,
        "upstream_commit": UPSTREAM_COMMIT,
        "phase": plan.phase,
        "step": step.id,
        "title": step.title,
        "command": step.command,
        "environment": environment,
        "checkout": plan.checkout,
        "cwd": step.cwd,
        "exit_code": exit_code,
        "last_line": screen[-1] if screen else "",
        "wall_seconds": wall_seconds,
        "expected_exit_codes": list(step.expect.exit_codes),
        "expected_lines": [
            {"from_end": rule.from_end, "match": rule.pattern} for rule in step.expect.lines
        ],
        "as_expected": as_expected,
        "captured": [line for line in every_line if line.startswith(step.capture)],
        "commitment_id": _commitment_id(step, upstream),
        "transcripts": [str(path) for path in transcripts],
        "kept": str(kept) if kept else None,
    }
    journal.append(record)

    verdict = "as expected" if as_expected else "DIFFERS FROM THE DOCS"
    print(f"--- exit code {exit_code}, {wall_seconds} s: {verdict}", flush=True)
    if exit_code in step.stop_if_exit:
        raise FalseAccept(
            f"phase {plan.phase}, step {step.id}: exit code {exit_code} means something false "
            "was accepted. Stop. Change nothing. "
            "Follow 'If something false is accepted' in README.md."
        )
    return Outcome(record)


def _execute(
    step: Step, cwd: Path, environment: dict[str, str], journal: Journal, run_id: str
) -> tuple[int, list[Path], Path | None]:
    """Runs the command under bash.

    Returns its exit code, where its output was written, and the folder of files it chose
    to keep, if it kept any. Besides the plan's own variables a command gets two:
    ``$FPAUDIT_REPO``, this repository, and ``$FPAUDIT_KEEP``, a folder to copy files into.
    """
    split = step.streams == "split"
    suffixes = ["out", "err"] if split else ["txt"]
    paths = [journal.transcript_path(run_id, suffix) for suffix in suffixes]
    (journal.repo / paths[0]).parent.mkdir(parents=True, exist_ok=True)
    kept = journal.kept_path(run_id)
    (journal.repo / kept).mkdir(parents=True)

    process = subprocess.Popen(
        ["bash", "-c", step.command],
        cwd=cwd,
        env={
            **os.environ,
            **environment,
            "FPAUDIT_REPO": str(journal.repo),
            "FPAUDIT_KEEP": str(journal.repo / kept),
        },
        stdin=subprocess.DEVNULL,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE if split else subprocess.STDOUT,
    )
    pipes = [process.stdout, process.stderr] if split else [process.stdout]
    copiers = [
        threading.Thread(target=_copy, args=(pipe, journal.repo / path))
        for pipe, path in zip(pipes, paths, strict=True)
    ]
    for copier in copiers:
        copier.start()
    for copier in copiers:
        copier.join()
    exit_code = process.wait()

    if not any((journal.repo / kept).iterdir()):
        (journal.repo / kept).rmdir()
        kept = None
    return exit_code, paths, kept


def _copy(pipe: IO[bytes], path: Path) -> None:
    """Writes a stream to its transcript file and shows it, line by line as it arrives."""
    with path.open("wb") as file:
        for line in pipe:
            file.write(line)
            file.flush()
            sys.stdout.write(line.decode("utf-8", errors="replace"))
            sys.stdout.flush()


def _lines(path: Path) -> list[str]:
    """A transcript's lines without trailing blank ones: the last line is the last with text."""
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    while lines and not lines[-1].strip():
        lines.pop()
    return lines


def _commitment_id(step: Step, upstream: Path) -> str | None:
    """The commitment ID the step passed: given outright, or read from the file it names."""
    if step.commitment_id is None:
        return None
    if _HEX_ID.fullmatch(step.commitment_id):
        return step.commitment_id
    return (upstream / step.commitment_id).read_text(encoding="utf-8").strip()
