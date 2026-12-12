# Operators

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Programs using arithmetic, comparison and logical operators, and one showing operator precedence.

9 programs. Compile one file at a time.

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

From the repo folder, in PowerShell:

```powershell
mkdir build -Force
gcc -std=c11 -Wall -Wextra "Operators/ArithmeticOperations.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux and macOS commands, see the [main README](../README.md#how-to-run).

## Tip

The table only shows part of the expected output. Try changing the input and check if the result matches what you expect. See the [notes](../docs/QUALITY.md) for input limits.
