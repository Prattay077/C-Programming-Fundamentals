# Basic Programs

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Start with the essentials: read values, work with C data types, and express familiar calculations as small, independent programs.

**20 standalone C programs** · Compile one source file at a time.

## Exercise index

| Program | Sample input | Expected output includes |
|---|---|---|
| [ASCII Value](ASCIIValue.c) | `A` | `A=65` |
| [Add Two Numbers](AddTwoNumbers.c) | `12 8` | `Sum = 20` |
| [Area Of Circle](AreaOfCircle.c) | `2` | `12.57` |
| [Area Of Rectangle](AreaOfRectangle.c) | `4 5` | `20.00` |
| [Average Of Three Numbers](AverageOfThreeNumbers.c) | `2 4 6` | `4.00` |
| [Celsius To Fahrenheit](CelsiusToFahrenheit.c) | `0` | `32.00` |
| [Days Conversion](DaysConversion.c) | `400` | `Weeks = 5` |
| [Input Output](InputOutput.c) | `20` | `Your age is 20` |
| [Math Functions](MathFunctions.c) | `-2.3` | `Floor: -3` |
| [Personal Information](PersonalInformation.c) | `(no input)` | `Your Name` |
| [Power And Square Root](PowerAndSquareRoot.c) | `4 2` | `Square root of x: 2.00` |
| [Previous Next Character](PreviousNextCharacter.c) | `B` | `Next character: C` |
| [Print Variable](PrintVariable.c) | `3 2.5 A` | `The character value: A` |
| [Rectangle Area Perimeter](RectangleAreaPerimeter.c) | `(no input)` | `Area of the rectangle = 35` |
| [Seconds Conversion](SecondsConversion.c) | `3661` | `Minutes = 1` |
| [Simple Interest](SimpleInterest.c) | `1000 5 2` | `100.00` |
| [Swap Using Temp](SwapUsingTemp.c) | `3 7` | `a = 7` |
| [Swap Without Temp](SwapWithoutTemp.c) | `3 7` | `b = 3` |
| [Time Conversion](TimeConversion.c) | `3661` | `1 hours, 1 minutes, 1 seconds` |
| [Type Casting](TypeCasting.c) | `5 2 A` | `Quotient = 2.50` |

## Run an example

From the repository root, using GCC in Windows PowerShell:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Basic Programs/ASCIIValue.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux, macOS and the optional Python helper, see the [quick start](../README.md#run-your-first-program).

## Practise with purpose

Run a sample, predict what changes for a different input, and check the result against the source. The table shows expected output fragments, not necessarily the full console output. See [quality notes](../docs/QUALITY.md) for input assumptions.
