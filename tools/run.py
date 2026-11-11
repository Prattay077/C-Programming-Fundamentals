#!/usr/bin/env python3
"""Build and run one exercise without placing binaries beside the source."""
import argparse
import os
from pathlib import Path
import shutil
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("source", help='e.g. "Basic Programs/AddTwoNumbers.c"')
args = parser.parse_args()
source = (ROOT / args.source).resolve()
if not source.is_relative_to(ROOT) or source.suffix != ".c" or not source.is_file():
    parser.error("Choose an existing .c file inside this repository.")
compiler = os.environ.get("CC", "gcc")
if not shutil.which(compiler):
    parser.error(f"Compiler not found: {compiler}")
build = ROOT / "build"
build.mkdir(exist_ok=True)
binary = build / ("program.exe" if os.name == "nt" else "program")
subprocess.run([compiler, "-std=c11", "-Wall", "-Wextra", "-Wpedantic", str(source), "-lm", "-o", str(binary)], check=True)
sys.exit(subprocess.call([str(binary)]))
