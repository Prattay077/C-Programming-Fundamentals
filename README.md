<p align="center">
  <img src="assets/banner.svg" alt="C Programming Fundamentals — Start simple. Think clearly. Build confidence." width="100%">
</p>

<h1 align="center">C-Programming-Fundamentals</h1>
<p align="center">A clear beginning in C. A stronger way to think through problems.</p>
<p align="center"><strong>92 standalone programs</strong> &nbsp; · &nbsp; <strong>5 focused modules</strong> &nbsp; · &nbsp; <strong>C11</strong></p>
<p align="center"><a href="#inside-the-collection">Explore the modules</a> &nbsp; / &nbsp; <a href="#your-first-run">Run an example</a> &nbsp; / &nbsp; <a href="docs/EXERCISES.md">Browse all samples</a></p>

---

## Small programs. Lasting understanding.

Learning C starts with a few essential questions: How do I read a value? What does this expression mean? Which condition should run? How can I turn a problem into a sequence of clear steps?

**C Programming Fundamentals** explores those questions through compact, independent exercises. The collection moves from console input and everyday calculations to conditional logic, menu-driven choices and practical problem solving. Each program focuses on something you can run, inspect and explain.

> The goal is more than getting an answer. It is understanding why the program produces it.

## Inside the collection

| Step | Module | Programs | What you will learn |
| :---: | :--- | :---: | :--- |
| **01** | [Basic Programs](Basic%20Programs/README.md) | 20 | Read input, use data types, convert units and express formulas. |
| **02** | [Operators](Operators/README.md) | 9 | Work with arithmetic, comparisons, logical expressions and precedence. |
| **03** | [Conditional Statements](Conditional%20Statements/README.md) | 30 | Choose between outcomes, classify values and reason about boundaries. |
| **04** | [Switch Case](Switch%20Case/README.md) | 14 | Organize fixed choices into menus, converters and small calculators. |
| **05** | [Problem Solving](Problem%20Solving/README.md) | 19 | Combine the fundamentals in equations, measurements, billing and number logic. |

**New to C?** Start at 01 and follow the modules in order. **Revisiting a topic?** Open its index for source links, sample inputs and expected output fragments.

This repository stays focused on introductory C. Arrays, pointers and larger structured-programming exercises belong to a later stage; the emphasis here is clear expressions and sound decisions.

## Your first run

You need a C11 compiler such as GCC or Clang. Open a terminal in the repository folder and compile **one source file at a time**—each exercise has its own `main` function.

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

Use `clang` in place of `gcc` if that is your compiler. For exercises using mathematical functions, keep `-lm` on systems with a separate math library.

### A small example

```text
Enter two integers: 12 8
Sum = 20
```

Change the numbers. Predict the answer. Run it again. That simple habit turns a working example into something you understand.

## A useful way to practise

| Before you run | While you explore | Before you move on |
| :--- | :--- | :--- |
| Identify the input and expected result. | Compare the sample with the actual output. | Explain the calculation or condition in your own words. |
| Trace the expression or decision on paper. | Try a relevant boundary: zero, equal values or a threshold. | Make one focused improvement and describe what changed. |

Use inputs within each exercise's intended range. Classroom grading scales, billing rates and eligibility rules are examples rather than real-world policies. The [quality notes](docs/QUALITY.md) explain input assumptions, numerical limits and manual checks.

## Keep these references close

- **[Exercise catalog](docs/EXERCISES.md)** — sample inputs and expected output fragments for all 92 programs.
- **[Quality notes](docs/QUALITY.md)** — what to check and which assumptions to keep in mind.
- **[Contributing](CONTRIBUTING.md)** — how to make a focused, verifiable improvement.
- **[Collection history](docs/CHANGELOG.md)** — notes on the prepared exercise collection.

## About the material

This collection brings together introductory programming exercises for study and practice. Original assignment details and personal-information examples are retained where present. It does not claim new authorship of those materials or grant a license on their authors' behalf.

---

<p align="center"><strong>Start simple. Think clearly. Build confidence.</strong><br><sub>C Programming Fundamentals · Understand the basics. Make them yours through practice.</sub></p>
