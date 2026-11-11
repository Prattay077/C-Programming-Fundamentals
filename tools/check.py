#!/usr/bin/env python3
"""Compile each available exercise and run reproducible output checks."""
import argparse
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sanitize", action="store_true", help="enable GCC/Clang undefined-behavior checks")
    args = parser.parse_args()
    compiler = os.environ.get("CC", "gcc")
    if not shutil.which(compiler):
        parser.error(f"Compiler not found: {compiler}. Install GCC or Clang, or set CC.")
    sources = sorted(p for folder in ("Basic Programs", "Operators", "Conditional Statements", "Switch Case", "Problem Solving") for p in (ROOT / folder).rglob("*.c"))
    if not sources:
        parser.error("No exercises found.")
    build = ROOT / "build" / ("sanitized" if args.sanitize else "checks")
    build.mkdir(parents=True, exist_ok=True)
    binaries = {}
    flags = ["-std=c11", "-Wall", "-Wextra", "-Wpedantic", "-Werror"]
    if args.sanitize:
        flags += ["-fsanitize=undefined", "-fno-sanitize-recover=all", "-g"]
    for i, source in enumerate(sources):
        binary = build / (f"exercise_{i:03}" + (".exe" if os.name == "nt" else ""))
        subprocess.run([compiler, *flags, str(source), "-lm", "-o", str(binary)], check=True)
        binaries[source.relative_to(ROOT).as_posix()] = binary
    cases = json.loads((ROOT / "tests" / "cases.json").read_text(encoding="utf-8"))
    passed = 0
    skipped = 0
    covered = {case["source"] for case in cases}
    missing = set(binaries) - covered
    stale = covered - set(binaries)
    if missing or stale:
        raise AssertionError(f"Test/source mismatch: untested={sorted(missing)}, missing={sorted(stale)}")
    def check(source, data, expected, exit_code):
        nonlocal passed
        result = subprocess.run([str(binaries[source])], input=data, text=True, capture_output=True, timeout=5)
        output = result.stdout + result.stderr
        if result.returncode != exit_code or any(token not in output for token in expected):
            raise AssertionError(f"{source}\nInput: {data!r}\nExpected exit {exit_code}, {expected!r}\nActual exit {result.returncode}:\n{output}")
        passed += 1
    for case in cases:
        if case["source"] not in binaries:
            raise AssertionError(f"Missing source: {case['source']}")
        check(case["source"], case["stdin"], case["contains"], case["exit"])
    # Every interactive program must reject EOF; numeric-first programs reject malformed input.
    for source in binaries:
        text = (ROOT / source).read_text(encoding="utf-8")
        if "scanf(" in text:
            check(source, "", [], 1)
            first_format = text.split("scanf(", 1)[1].split('"', 2)[1]
            if first_format.lstrip().startswith(("%d", "%f", "%lf", "%lld")):
                check(source, "not-a-number\n", [], 1)
    print(f"PASS: {len(binaries)} programs compiled; {passed} runtime checks; {skipped} cases skipped for absent modules.")
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (subprocess.CalledProcessError, subprocess.TimeoutExpired, AssertionError) as error:
        print(f"FAIL: {error}", file=sys.stderr)
        sys.exit(1)
