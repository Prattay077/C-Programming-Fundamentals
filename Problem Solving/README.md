# Problem Solving

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Bring input, expressions and decisions together. Apply the fundamentals to number puzzles, measurements, equations and classroom billing problems.

**19 standalone C programs** · Compile one source file at a time.

## Exercise index

| Program | Sample input | Expected output includes |
|---|---|---|
| [ASCII Arithmetic Operations](ASCII%20Arithmetic%20Operations/ASCIIArithmeticOperations.c) | `A B` | `Sum of ASCII values: 131` |
| [BMI Calculator](BMI%20Calculator/BMICalculator.c) | `70 1.75` | `22.86` |
| [Cylinder Volume](Cylinder%20Volume/CylinderVolume.c) | `2 3` | `37.70` |
| [Electricity Bill](Electricity%20Bill/ElectricityBill.c) | `150` | `850.00` |
| [Electricity Bill Slabs](Electricity%20Bill%20Calculation%20Using%20Slabs%20and%20Surcharge/ElectricityBillSlabs.c) | `300` | `354.00` |
| [Evaluate Floating Point Expression](Evaluate%20Floating%20Point%20Expression/EvaluateFloatingPointExpression.c) | `(no input)` | `23.842857` |
| [Evaluate Three Expressions](Evaluate%20Three%20Expressions/EvaluateThreeExpressions.c) | `2 3 5` | `Z = 25` |
| [Middle Of Three Numbers](Find%20the%20Middle%20Number/MiddleOfThreeNumbers.c) | `3 1 2` | `The middle number is: 2` |
| [First And Last](First%20And%20Last/FirstAndLast.c) | `1 2 3` | `Last Value = 3` |
| [Mirror Alphabet Character](Mirror%20Alphabet%20Character/MirrorAlphabetCharacter.c) | `a` | `is 'z'` |
| [PC Discount Calculator](PC%20Discount%20Calculator/PCDiscountCalculator.c) | `65001` | `Discount applied: 4875.07` |
| [Perfect Square Using Sqrt](Perfect%20Square/PerfectSquareUsingSqrt.c) | `144` | `144 is a perfect square.` |
| [Purchase Discount](Purchase%20Discount/PurchaseDiscount.c) | `100` | `5% discount` |
| [Quadratic Equation](Quadratic%20Equation/QuadraticEquation.c) | `1 -3 2` | `x1 = 2.00` |
| [Reverse Number](Reverse%20Number/ReverseNumber.c) | `120` | `Reversed number = 21` |
| [Temperature Classification](Temperature%20Classification/TemperatureClassification.c) | `25` | `Warm` |
| [Terminal Velocity](Terminal%20Velocity/TerminalVelocity.c) | `10 2 3` | `v = 16` |
| [Toggle Character Case](Toggle%20Character%20Case/ToggleCharacterCase.c) | `A` | `Result = a` |
| [Vehicle Speed Classification](Vehicle%20Speed%20Classification/VehicleSpeedClassification.c) | `80` | `NORMAL` |

## Run an example

From the repository root, using GCC in Windows PowerShell:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Problem Solving/ASCII Arithmetic Operations/ASCIIArithmeticOperations.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux, macOS and the optional Python helper, see the [quick start](../README.md#run-your-first-program).

## Practise with purpose

Run a sample, predict what changes for a different input, and check the result against the source. The table shows expected output fragments, not necessarily the full console output. See [quality notes](../docs/QUALITY.md) for input assumptions.
