"""Renders ``LOG.md`` from the journal."""

from __future__ import annotations

from pathlib import Path

from fpaudit import UPSTREAM_COMMIT, UPSTREAM_VERSION
from fpaudit.journal import read_all

_HEAD = f"""\
# Log

Every command run for this check, oldest first: date, machine, exact command, exit code,
full last line and wall time. Pinned to FlashProve {UPSTREAM_VERSION}, commit `{UPSTREAM_COMMIT}`.

This file is generated from `results/journal/` by `python3 -m fpaudit log`. Do not edit it by hand.
"As expected" means the exit code and the lines named in the plan (`plans/`) matched what
FlashProve's docs say. It never means more than that.
"""

_MACHINES_HEAD = """\
## Machines

A name can stand for several machines: every run on GitHub gets a fresh one. A machine is
written down again whenever its hardware or system differs from the last one of that name,
so a command ran on the latest machine of its name recorded before it.
"""


def render_log(repo: Path) -> str:
    records = read_all(repo)
    machines = [record for record in records if record["kind"] == "machine"]
    runs = [record for record in records if record["kind"] == "run"]

    parts = [_HEAD, _MACHINES_HEAD]
    parts += [_machine(record) for record in machines]
    parts.append("## Commands\n")
    parts += [_run(record) for record in runs]
    if not runs:
        parts.append("Nothing has been run yet.\n")
    return "\n".join(parts)


def _machine(record: dict) -> str:
    translated = (
        "yes: x86-64 code is translated on another CPU, so this is a rehearsal machine"
        if record["translated"]
        else "no"
    )
    rows = [
        ("system", f"{record['os']}, Linux {record['kernel']}, {record['arch']}"),
        ("CPU", f"{record['cpu_model']}, {record['cores']} cores"),
        ("memory", f"{record['ram_gib']} GiB"),
        ("`sha_ni` in /proc/cpuinfo", "yes" if record["sha_ni"] else "no"),
        ("translated", translated),
        ("account", f"{record['account']} (uid {record['uid']}), umask {record['umask']}"),
        ("compiler", record["compiler"]),
    ]
    return f"### {record['label']}, from {record['when']}\n\n{_table(rows)}\n"


def _run(record: dict) -> str:
    verdict = "as expected" if record["as_expected"] else "DIFFERS FROM THE DOCS"
    rows = [
        ("when", record["when"]),
        ("machine", record["machine"]),
        ("exit code", str(record["exit_code"])),
        ("last line", _code(record["last_line"])),
        ("wall time", f"{record['wall_seconds']} s"),
    ]
    if not record["as_expected"]:
        rows.append(("expected", _expected(record)))
    if record["commitment_id"]:
        rows.append(("commitment ID passed", _code(record["commitment_id"])))
    rows += [("printed", _code(line)) for line in record["captured"]]
    rows.append(("full output", ", ".join(f"[{p}]({p})" for p in record["transcripts"])))
    if record.get("kept"):
        rows.append(("kept files", f"[{record['kept']}]({record['kept']})"))
    rows += [
        ("set for the command", _code(f"{name}={value}"))
        for name, value in record.get("environment", {}).items()
    ]
    where = "" if record["cwd"] == "." else f" (run in `{record['cwd']}`)"
    return (
        f"### Phase {record['phase']} · {record['title']} — {verdict}\n\n"
        f"```sh\n{record['command']}\n```\n\n{_table(rows)}{where}\n"
    )


def _expected(record: dict) -> str:
    # Older journal lines hold one expected code, newer ones a list.
    codes = record.get("expected_exit_codes") or [record["expected_exit_code"]]
    parts = ["exit code " + " or ".join(str(code) for code in codes)]
    for rule in record["expected_lines"]:
        place = {0: "some line", 1: "last line"}.get(
            rule["from_end"], f"line {rule['from_end']} from the end"
        )
        parts.append(f"{place} matching {_code(rule['match'])}")
    return "; ".join(parts)


def _table(rows: list[tuple[str, str]]) -> str:
    body = "\n".join(f"| {name} | {value} |" for name, value in rows)
    return f"| | |\n|---|---|\n{body}\n"


def _code(text: str) -> str:
    """Inline code that survives a table cell: pipes escaped, backticks fenced."""
    fence = "``" if "`" in text else "`"
    return f"{fence}{text.replace('|', '\\|')}{fence}" if text else "(empty)"
