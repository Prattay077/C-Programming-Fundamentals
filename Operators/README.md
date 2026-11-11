# Operators

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Explore how C evaluates expressions. Practise arithmetic, comparison and logical operators, then see how precedence changes the result.

**9 standalone C programs** · Compile one source file at a time.

## Exercise index

| Program | Sample input | Expected output includes |
|---|---|---|
| [Arithmetic Operations](ArithmeticOperations.c) | `9 4` | `Remainder = 1` |
| [Compare Two Numbers](CompareTwoNumbers.c) | `5 5` | `Equal: 1` |
| [Division And Modulus](DivisionAndModulus.c) | `9 4` | `Quotient = 2` |
| [Expression Evaluation](ExpressionEvaluation.c) | `2 3 4` | `Result = 14` |
| [Increment Decrement Operators](IncrementDecrementOperators.c) | `(no input)` | `x++: 10` |
| [Logical Operators](LogicalOperators.c) | `(no input)` | `AND = 1` |
| [Multiple Conditions](MultipleConditions.c) | `18 60` | `Both conditions` |
| [Operator Precedence](OperatorPrecedence.c) | `(no input)` | `With parentheses = 30` |
| [Power Using Pow](PowerUsingPow.c) | `2 3` | `8.00` |

## Run an example

From the repository root, using GCC in Windows PowerShell:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Operators/ArithmeticOperations.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux, macOS and the optional Python helper, see the [quick start](../README.md#run-your-first-program).

## Practise with purpose

Run a sample, predict what changes for a different input, and check the result against the source. The table shows expected output fragments, not necessarily the full console output. See [quality notes](../docs/QUALITY.md) for input assumptions.
