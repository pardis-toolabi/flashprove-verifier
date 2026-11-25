"""Command line: ``python3 -m fpaudit run plans/phase1.toml`` and ``python3 -m fpaudit log``."""

from __future__ import annotations

import argparse
import sys
from pathlib import Path

from fpaudit import machine, plan, render
from fpaudit.journal import Journal, import_results, now
from fpaudit.runner import FalseAccept, run_step

REPO = Path(__file__).resolve().parent.parent

# Exit codes of `run`. 3 mirrors FlashProve's own suite: something false was accepted.
EXIT_AS_EXPECTED = 0
EXIT_DIFFERS = 1
EXIT_FALSE_ACCEPT = 3


def main() -> int:
    parser = argparse.ArgumentParser(prog="fpaudit", description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)

    run = commands.add_parser("run", help="run the steps of one or more plans and log each one")
    run.add_argument("plans", type=Path, nargs="+", metavar="plan", help="files in plans/")
    run.add_argument("--only", nargs="+", metavar="STEP", help="run just these steps")
    run.add_argument(
        "--set",
        action="append",
        default=[],
        metavar="NAME=VALUE",
        help="give one of a plan's [variables] another value",
    )
    run.add_argument(
        "--workspace",
        type=Path,
        default=Path.home(),
        help="the folder that holds the FlashProve checkouts (default: the home folder)",
    )
    run.add_argument(
        "--machine",
        default=machine.default_label(),
        help="this machine's name in the log (default: $FPAUDIT_MACHINE or the host name)",
    )

    commands.add_parser("log", help="write LOG.md again from the journal")

    bring = commands.add_parser("import", help="merge a results/ folder made on another machine")
    bring.add_argument("results", type=Path, help="the downloaded results/ folder")

    args = parser.parse_args()
    status = EXIT_AS_EXPECTED
    if args.command == "run":
        status = _run(args)
    elif args.command == "import":
        print(f"{import_results(REPO, args.results)} new records imported")
    (REPO / "LOG.md").write_text(render.render_log(REPO), encoding="utf-8")
    return status


def _run(args: argparse.Namespace) -> int:
    journal = Journal(REPO, args.machine)
    _record_machine(journal)

    overrides = dict(pair.split("=", 1) for pair in args.set)
    todo = []
    for path in args.plans:
        chosen = plan.load(path, overrides)
        steps = [chosen.step(name) for name in args.only] if args.only else chosen.steps
        todo += [(chosen, step) for step in steps]

    ran, differing = 0, []
    for chosen, step in todo:
        try:
            outcome = run_step(chosen, step, args.workspace / chosen.checkout, journal)
        except FalseAccept as alarm:
            print(f"\nSTOPPED: {alarm}", file=sys.stderr)
            return EXIT_FALSE_ACCEPT
        ran += 1
        if not outcome.as_expected:
            differing.append(f"phase {chosen.phase}, {step.id}")
            if step.required:
                print(
                    f"\nSTOPPED: phase {chosen.phase}, step {step.id} differs from the docs, "
                    f"and the steps after it need it. {len(todo) - ran} steps were not run.",
                    file=sys.stderr,
                )
                break

    print(f"\n{ran} steps run, {len(differing)} differ from the docs")
    for name in differing:
        print(f"  differs: {name}")
    return EXIT_DIFFERS if differing else EXIT_AS_EXPECTED


def _record_machine(journal: Journal) -> None:
    """Writes the machine's facts to the journal the first time, and again whenever they change."""
    facts = machine.describe(journal.machine_label).as_record()
    last = journal.last_machine_record()
    if last is None or any(last.get(key) != value for key, value in facts.items()):
        journal.append({"kind": "machine", "when": now().isoformat(), **facts})


if __name__ == "__main__":
    sys.exit(main())
