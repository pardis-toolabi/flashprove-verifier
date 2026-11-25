"""A plan is one phase written down as data: each command and what the docs say it must print.

Plans live in ``plans/*.toml``. Keeping them as data means the commands in the
log are the commands in the plan, letter for letter, and a reader can compare
both with FlashProve's docs without reading any Python.
"""

from __future__ import annotations

import re
import tomllib
from dataclasses import dataclass
from pathlib import Path


@dataclass(frozen=True)
class LineRule:
    """A line of the output must match. ``from_end=1`` is the last line; 0 means any line."""

    from_end: int
    pattern: str

    def holds(self, lines: list[str]) -> bool:
        if self.from_end == 0:
            return any(re.search(self.pattern, line) for line in lines)
        if len(lines) < self.from_end:
            return False
        return re.search(self.pattern, lines[-self.from_end]) is not None


@dataclass(frozen=True)
class Expectation:
    # The exit codes that count as expected: one, or a few where the docs allow several.
    exit_codes: tuple[int, ...]
    lines: tuple[LineRule, ...] = ()


@dataclass(frozen=True)
class Step:
    id: str
    title: str
    command: str
    expect: Expectation
    # Directory the command runs in, relative to the FlashProve checkout.
    cwd: str = "."
    # Output lines to copy into the log, chosen by how they start.
    capture: tuple[str, ...] = ()
    # The commitment ID the command passes: 64 hex digits, or a file in the checkout with them.
    commitment_id: str | None = None
    # Exit codes that mean "something false was accepted": the whole run stops there.
    stop_if_exit: tuple[int, ...] = ()
    # "merged" keeps the output as a terminal shows it; "split" keeps stdout and stderr apart.
    streams: str = "merged"
    # The steps after it make no sense without it: if it differs from the docs, the run ends there.
    required: bool = False


@dataclass(frozen=True)
class Plan:
    phase: str
    title: str
    steps: tuple[Step, ...]
    # Name of the FlashProve checkout the steps run in. FlashProve's test suite overwrites
    # the built verifier, so its docs say to run it in a second checkout.
    checkout: str = "FlashProve"
    # Variables every command of the plan gets. In a value, "~" is the home folder
    # and "{run}" is the name of the run, so each run can have a folder of its own.
    environment: tuple[tuple[str, str], ...] = ()

    def step(self, step_id: str) -> Step:
        for step in self.steps:
            if step.id == step_id:
                return step
        known = ", ".join(s.id for s in self.steps)
        raise KeyError(f"no step {step_id!r} in phase {self.phase}; it has: {known}")


def load(path: Path, overrides: dict[str, str] | None = None) -> Plan:
    """Reads a plan. ``overrides`` replace the defaults of the plan's ``[variables]``."""
    with path.open("rb") as file:
        raw = tomllib.load(file)
    variables = dict(raw.get("variables", {}))
    for name, value in (overrides or {}).items():
        if name in variables:
            variables[name] = value
    return Plan(
        phase=str(raw["phase"]),
        title=raw["title"],
        steps=tuple(_step(entry, variables) for entry in raw["step"]),
        checkout=raw.get("checkout", "FlashProve"),
        environment=tuple(raw.get("environment", {}).items()),
    )


def _exit_codes(written: int | list[int]) -> tuple[int, ...]:
    """A plan writes ``exit_code = 0``, or ``exit_code = [0, 77]`` where either is expected."""
    return (written,) if isinstance(written, int) else tuple(written)


def _fill(command: str, variables: dict[str, str]) -> str:
    """Puts each variable's value where the command says ``{{name}}``.

    The filled-in command is what runs and what the log shows, so the log stays exact.
    """
    for name, value in variables.items():
        command = command.replace("{{" + name + "}}", value)
    return command


def _step(raw: dict, variables: dict[str, str]) -> Step:
    expect = raw["expect"]
    rules = [LineRule(1, expect["last_line"])] if "last_line" in expect else []
    rules += [LineRule(rule["from_end"], rule["match"]) for rule in expect.get("lines", [])]
    rules += [LineRule(0, pattern) for pattern in expect.get("some_line", [])]
    streams = raw.get("streams", "merged")
    if streams not in ("merged", "split"):
        raise ValueError(f"step {raw['id']}: streams must be 'merged' or 'split', not {streams!r}")
    return Step(
        id=raw["id"],
        title=raw["title"],
        command=_fill(raw["command"].strip(), variables),
        expect=Expectation(exit_codes=_exit_codes(expect["exit_code"]), lines=tuple(rules)),
        cwd=raw.get("cwd", "."),
        capture=tuple(raw.get("capture", ())),
        commitment_id=raw.get("commitment_id"),
        stop_if_exit=tuple(raw.get("stop_if_exit", ())),
        streams=streams,
        required=bool(raw.get("required", False)),
    )
