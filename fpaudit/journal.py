"""The journal: one JSON line per command run, one file per machine.

``LOG.md`` is rendered from these files, never typed by hand, so the log cannot
drift from what was run. One file per machine means two machines never write
the same file and their results merge without conflicts.
"""

from __future__ import annotations

import json
import shutil
from collections.abc import Iterator
from datetime import UTC, datetime
from pathlib import Path

JOURNAL_DIR = Path("results/journal")
TRANSCRIPT_DIR = Path("results/transcripts")
KEPT_DIR = Path("results/kept")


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

    def kept_path(self, run_id: str) -> Path:
        """Where a command may leave files worth keeping, relative to the repo."""
        return KEPT_DIR / self.machine_label / run_id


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


def import_results(repo: Path, downloaded: Path) -> int:
    """Merges a ``results/`` folder that another machine produced into this repository's.

    Journal lines that are already here are skipped, so importing twice is harmless.
    Returns how many records were new.

    The download also holds the tables some plans write, one folder per machine
    (``coverage/<machine>/``, ``coverage-of-the-lies/key-and-leaf/<machine>/`` and the like),
    at any depth. Only the tables of machines that brought new journal lines are taken: the
    others are that machine's old copies of tables from here.
    """
    added = 0
    machines_with_news = []
    for source in sorted((downloaded / "journal").glob("*.jsonl")):
        target = repo / JOURNAL_DIR / source.name
        target.parent.mkdir(parents=True, exist_ok=True)
        known = set(_text_lines(target)) if target.exists() else set()
        new = [line for line in _text_lines(source) if line not in known]
        with target.open("a", encoding="utf-8") as file:
            file.writelines(line + "\n" for line in new)
        added += len(new)
        if new:
            machines_with_news.append(source.stem)

    logs = (JOURNAL_DIR, TRANSCRIPT_DIR, KEPT_DIR)
    for folder in (TRANSCRIPT_DIR, KEPT_DIR):
        if (downloaded / folder.name).is_dir():
            shutil.copytree(downloaded / folder.name, repo / folder, dirs_exist_ok=True)
    skipped = {folder.name for folder in logs}
    for folder in sorted(path for path in downloaded.rglob("*") if path.is_dir()):
        relative = folder.relative_to(downloaded)
        if relative.parts[0] in skipped or folder.name not in machines_with_news:
            continue
        shutil.copytree(folder, repo / JOURNAL_DIR.parent / relative, dirs_exist_ok=True)
    return added


def _text_lines(path: Path) -> list[str]:
    return path.read_text(encoding="utf-8").splitlines()
