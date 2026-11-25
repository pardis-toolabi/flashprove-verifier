"""The journal: one JSON line per command run, one file per machine.

``LOG.md`` is rendered from these files, never typed by hand, so the log cannot
drift from what was run. One file per machine means two machines never write
the same file and their results merge without conflicts.
"""

from __future__ import annotations

import json
from collections.abc import Iterator
from datetime import UTC, datetime
from pathlib import Path

JOURNAL_DIR = Path("results/journal")
TRANSCRIPT_DIR = Path("results/transcripts")


def now() -> datetime:
    return datetime.now(UTC).replace(microsecond=0)


def stamp(moment: datetime) -> str:
    """A time as it appears in file names: 20261125T170211Z."""
    return moment.strftime("%Y%m%dT%H%M%SZ")


class Journal:
    def __init__(self, repo: Path, machine_label: str) -> None:
        self.repo = repo
        self.machine_label = machine_label
        self.path = repo / JOURNAL_DIR / f"{machine_label}.jsonl"

    def append(self, record: dict) -> None:
        self.path.parent.mkdir(parents=True, exist_ok=True)
        with self.path.open("a", encoding="utf-8") as file:
            file.write(json.dumps(record, ensure_ascii=False) + "\n")

    def last_machine_record(self) -> dict | None:
        latest = None
        for record in read_file(self.path):
            if record["kind"] == "machine":
                latest = record
        return latest

    def transcript_path(self, run_id: str, suffix: str) -> Path:
        """Where a command's full output is kept, relative to the repo."""
        return TRANSCRIPT_DIR / self.machine_label / f"{run_id}.{suffix}"


def read_file(path: Path) -> Iterator[dict]:
    if not path.exists():
        return
    with path.open(encoding="utf-8") as file:
        for line in file:
            if line.strip():
                yield json.loads(line)


def read_all(repo: Path) -> list[dict]:
    """Every record of every machine, oldest first."""
    records = [
        record
        for path in sorted((repo / JOURNAL_DIR).glob("*.jsonl"))
        for record in read_file(path)
    ]
    return sorted(records, key=lambda record: record["when"])
