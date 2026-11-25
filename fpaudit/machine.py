"""What machine a command ran on. Every log entry names one, so a result can be weighed.

The fact that matters most here is ``translated``: FlashProve's docs ask for an
x86-64 Linux CPU with the SHA extensions. An x86-64 container on an Apple or
other ARM machine runs through a translator, has no ``sha_ni`` flag, and is
therefore a rehearsal machine, not the machine the docs describe.
"""

from __future__ import annotations

import getpass
import os
import platform
import re
import subprocess
from dataclasses import asdict, dataclass
from pathlib import Path

# CPU model names that the two common x86-64 translators report.
_TRANSLATOR_MODELS = ("VirtualApple", "QEMU")


@dataclass(frozen=True)
class Machine:
    label: str
    os: str
    kernel: str
    arch: str
    cpu_model: str
    cores: int
    ram_gib: float
    sha_ni: bool
    translated: bool
    account: str
    uid: int
    umask: str
    compiler: str

    def as_record(self) -> dict:
        return asdict(self)


def describe(label: str) -> Machine:
    cpuinfo = _read("/proc/cpuinfo")
    cpu_model = _first(r"^model name\s*:\s*(.+)$", cpuinfo) or platform.processor() or "unknown"
    return Machine(
        label=label,
        os=_first(r'^PRETTY_NAME="?([^"\n]+)', _read("/etc/os-release")) or platform.system(),
        kernel=platform.release(),
        arch=platform.machine(),
        cpu_model=cpu_model,
        cores=os.cpu_count() or 0,
        ram_gib=_ram_gib(),
        sha_ni=re.search(r"^flags\s*:.*\bsha_ni\b", cpuinfo, re.MULTILINE) is not None,
        translated=any(name in cpu_model for name in _TRANSLATOR_MODELS),
        account=getpass.getuser(),
        uid=os.getuid(),
        umask=_umask(),
        compiler=_first_line(["g++", "--version"]),
    )


def default_label() -> str:
    return os.environ.get("FPAUDIT_MACHINE") or platform.node() or "unnamed-machine"


def _read(path: str) -> str:
    try:
        return Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return ""


def _first(pattern: str, text: str) -> str | None:
    match = re.search(pattern, text, re.MULTILINE)
    return match.group(1).strip() if match else None


def _ram_gib() -> float:
    kib = _first(r"^MemTotal:\s*(\d+) kB", _read("/proc/meminfo"))
    return round(int(kib) / 2**20, 1) if kib else 0.0


def _umask() -> str:
    current = os.umask(0)
    os.umask(current)
    return f"{current:04o}"


def _first_line(command: list[str]) -> str:
    try:
        done = subprocess.run(command, capture_output=True, text=True, check=False)
    except OSError:
        return "not installed"
    return done.stdout.splitlines()[0] if done.stdout else "not installed"
