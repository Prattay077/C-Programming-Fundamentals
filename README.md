<p align="center">
  <img src="assets/banner.svg" alt="Introduction to Computer Systems — Foundations in C" width="100%">
</p>

<h1 align="center">Introduction to Computer Systems</h1>
<p align="center">A practical collection of C exercises, from first input to confident problem solving.</p>
<p align="center"><strong>C11</strong> &nbsp; / &nbsp; <strong>92 programs</strong> &nbsp; / &nbsp; <strong>5 modules</strong></p>
<p align="center"><a href="#the-collection">Explore the collection</a> &nbsp; · &nbsp; <a href="#run-your-first-program">Run a program</a> &nbsp; · &nbsp; <a href="docs/EXERCISES.md">Browse examples</a></p>

---

## Build understanding, one program at a time

This repository brings together the programming exercises for **Introduction to Computer Systems (ICS)**. It follows a simple progression: read input, work with values, make decisions, and combine those ideas to solve practical problems.

Every exercise is a standalone C program with its own `main`. Browse a topic, compile one file, and compare the result with the documented example. The collection includes sample inputs and expected outputs to guide your practice.

## The collection

| Module | Programs | What you will practise |
|---|:---:|---|
| **01 · [Basic Programs](Basic%20Programs/README.md)** | 20 | Console input, data types, conversions and everyday formulas |
| **02 · [Operators](Operators/README.md)** | 9 | Arithmetic, comparisons, logical expressions and precedence |
| **03 · [Conditional Statements](Conditional%20Statements/README.md)** | 30 | Branching, classification, eligibility and boundary conditions |
| **04 · [Switch Case](Switch%20Case/README.md)** | 14 | Structured choices, interactive menus and small calculators |
| **05 · [Problem Solving](Problem%20Solving/README.md)** | 19 | Number logic, equations, measurements, billing and discounts |

Start with Basic Programs if you are new to C. Each module links directly to its source files and includes examples you can try immediately.

## Run your first program

You need **GCC or another C11 compiler**. Run these commands from the repository root. No additional runtime or scripting language is needed.

### Windows · PowerShell

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Basic Programs/AddTwoNumbers.c" -o build/add.exe
.\build\add.exe
```

### Linux · macOS

```bash
mkdir -p build
gcc -std=c11 -Wall -Wextra -Wpedantic "Basic Programs/AddTwoNumbers.c" -lm -o build/add
./build/add
```

Use `clang` instead of `gcc` if that is your installed compiler. Keep `-lm` for math exercises on systems with a separate math library.

**Example session**

```text
Enter two integers: 12 8
Sum = 20
```

Compile each exercise separately: the files are independent programs, not parts of one application.

## Make each exercise count

1. **Read** the source and predict the output before running it.
2. **Run** the documented example, then try a boundary such as zero or equal values.
3. **Explain** the calculation or decision in your own words.
4. **Refine** one part and check that the expected behaviour still holds.

## Check your understanding

Compile with warnings enabled, run the documented sample, then try a boundary case. Compare the result with the source before changing the program. See [quality notes](docs/QUALITY.md) for input assumptions and numerical limits.

## Reference

| Resource | Purpose |
|---|---|
| [Exercise catalog](docs/EXERCISES.md) | Sample inputs and expected output fragments for all 92 programs |
| [Quality notes](docs/QUALITY.md) | Input assumptions, numerical limits and manual checks |
| [Contributing](CONTRIBUTING.md) | Guidance for a focused, testable improvement |
| [Change log](docs/CHANGELOG.md) | Notes on the prepared collection |

## Context and attribution

These are learning exercises. Grading scales, billing rates and eligibility rules reflect classroom examples. Original assignment details and personal-information examples are retained; the collection does not claim new authorship of those materials or add a license on their behalf.

---

<p align="center"><sub>Read carefully. Practise deliberately. Understand the result.</sub></p>
