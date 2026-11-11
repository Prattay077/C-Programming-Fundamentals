<p align="center">
  <img src="assets/banner.svg" alt="ICS — A clear foundation in C" width="100%">
</p>

<p align="center"><strong>Read the code. Test the idea. Understand the result.</strong></p>
<p align="center">C11 &nbsp; / &nbsp; 92 independent exercises &nbsp; / &nbsp; No external C dependencies</p>
<p align="center"><a href="#the-collection">Explore</a> &nbsp; · &nbsp; <a href="#start-in-one-minute">Quick start</a> &nbsp; · &nbsp; <a href="docs/EXERCISES.md">Examples</a> &nbsp; · &nbsp; <a href="docs/QUALITY.md">Validation</a></p>

---

## A small program can teach a lasting idea

A collection of 92 independent C programs for Introduction to Computer Systems. Start with console input, work through expressions and decisions, and apply the ideas to small practical problems.

Each source file has one purpose, its own `main`, and a sample to try. The layout keeps the code close to the concept, so it is easy to browse, run and revise.

## The collection

| Step | Module | Programs | Focus |
|:---:|---|:---:|---|
| 01 | [Basic Programs](Basic%20Programs/README.md) | 20 | Input, types, conversions and formulas |
| 02 | [Operators](Operators/README.md) | 9 | Arithmetic, comparison and logical expressions |
| 03 | [Conditional Statements](Conditional%20Statements/README.md) | 30 | Branching, classification and boundary cases |
| 04 | [Switch Case](Switch%20Case/README.md) | 14 | Menus, calculators and structured choices |
| 05 | [Problem Solving](Problem%20Solving/README.md) | 19 | Billing, discounts, number logic and equations |

## Start in one minute

You need a C11 compiler such as GCC. The optional helpers require Python 3.9 or newer, with the compiler available on PATH.

From the repository root:

```bash
python3 tools/run.py "Basic Programs/AddTwoNumbers.c"
```

```text
Enter two integers: 12 8
Sum = 20
```

<details>
<summary><strong>Windows PowerShell</strong></summary>

With Python and GCC installed:

```powershell
py tools/run.py "Basic Programs/AddTwoNumbers.c"
```

Without Python:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Basic Programs/AddTwoNumbers.c" -o build/add.exe
.uilddd.exe
```

</details>

<details>
<summary><strong>Compile directly on Linux or macOS</strong></summary>

```bash
mkdir -p build
gcc -std=c11 -Wall -Wextra -Wpedantic "Basic Programs/AddTwoNumbers.c" -lm -o build/add
./build/add
```

Use `clang` in place of `gcc` if that is your installed compiler. Math examples require `-lm` on systems with a separate math library.

</details>

> Compile one exercise at a time. These programs each define `main`; they are not intended to be linked into a single application.

## Learn by changing one thing

| Try this | Look for this |
|---|---|
| Predict the sample result before running | Whether your mental model matches the code |
| Replace a positive value with zero | How boundary conditions change the result |
| Enter text where a number is expected | How input errors are handled |
| Change an operator or comparison | Which branch or calculation changes |
| Add a test for your change | Whether the behavior stays reproducible |

## Check your work

```bash
python3 tools/check.py
python3 tools/check.py --sanitize
```

The checker compiles every included source with `-Wall -Wextra -Wpedantic -Werror`, then checks sample cases, selected boundaries and invalid input. It fails if a test refers to a missing source or a source has no sample test. The sanitizer option adds undefined-behavior diagnostics.

See the [validation notes](docs/QUALITY.md) for measured results and remaining limits. A GitHub Actions workflow is included; hosted execution starts only after you publish the repository.

## Find your way

| Resource | What it contains |
|---|---|
| [Exercise catalog](docs/EXERCISES.md) | Inputs and actual sample outputs for every included program |
| [Quality notes](docs/QUALITY.md) | Checks, assumptions and platform limits |
| [Change log](docs/CHANGELOG.md) | What changed in this edition |
| [Contributing](CONTRIBUTING.md) | A short guide to a focused improvement |
| [Test cases](tests/cases.json) | Reproducible inputs and expected results |

## Scope and attribution

This is a learning collection for C fundamentals. Billing rates, grades and eligibility rules are classroom examples. Original personal-information details and assignment rules are retained from the supplied source. No new authorship or license claim is introduced.

---

<p align="center"><sub>A foundation built through practice.</sub></p>
