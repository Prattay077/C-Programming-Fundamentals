<p align="center"><img src="assets/banner.svg" alt="C Programming Fundamentals" width="100%"></p>

# C-Programming-Fundamentals

My practice programs from learning the basics of C. There are 92 small programs, split into 5 folders by topic. Every program is a single `.c` file with its own `main`, so you can compile and run each one on its own.

## Folders

| # | Folder | Programs | Topics |
|:-:|---|:-:|---|
| 1 | [Basic Programs](Basic%20Programs/README.md) | 20 | input/output, data types, simple formulas, unit conversions |
| 2 | [Operators](Operators/README.md) | 9 | arithmetic, comparison and logical operators, precedence |
| 3 | [Conditional Statements](Conditional%20Statements/README.md) | 30 | if / else if / nested if, classifying values, eligibility checks |
| 4 | [Switch Case](Switch%20Case/README.md) | 14 | menus, converters, small calculators |
| 5 | [Problem Solving](Problem%20Solving/README.md) | 19 | mixed problems: equations, bills, number tricks |

If you are new to C, going through them in this order makes the most sense.

Arrays and pointers are not covered here.

## How to run

You need a C compiler like GCC or Clang. Compile one file at a time.

Windows (PowerShell):

```powershell
mkdir build -Force
gcc -std=c11 -Wall -Wextra "Basic Programs/AddTwoNumbers.c" -o build/add.exe
.\build\add.exe
```

Linux / macOS:

```bash
mkdir -p build
gcc -std=c11 -Wall -Wextra "Basic Programs/AddTwoNumbers.c" -lm -o build/add
./build/add
```

Add `-lm` for programs that use `math.h` (needed on Linux).

Example run:

```text
Enter two integers: 12 8
Sum = 20
```

## Sample inputs and outputs

Each folder's README has a table with a sample input and part of the expected output for every program. The full list is in [docs/EXERCISES.md](docs/EXERCISES.md).

Some notes on input limits and assumptions are in [docs/QUALITY.md](docs/QUALITY.md).
