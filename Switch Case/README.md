# Switch Case

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Organise a fixed set of choices with switch statements. Work through menus, conversions, calculators and simple simulations.

**14 standalone C programs** · Compile one source file at a time.

## Exercise index

| Program | Sample input | Expected output includes |
|---|---|---|
| [Banking Menu](BankingMenu.c) | `3 500` | `New balance = 4500.00` |
| [Day Of Week](DayOfWeek.c) | `1` | `Sunday` |
| [Days In Month](DaysInMonth.c) | `2 2000` | `Number of days = 29` |
| [Grade Category](GradeCategory.c) | `100` | `Grade: A` |
| [Menu Driven Calculator](MenuDrivenCalculator.c) | `4 8 2` | `Result = 4.00` |
| [Month Name](MonthName.c) | `12` | `December` |
| [Nested Switch Case](NestedSwitchCase.c) | `1 2` | `You selected Coffee` |
| [Odd Even Using Switch](OddEvenUsingSwitch.c) | `-3` | `Odd` |
| [Restaurant Menu](RestaurantMenu.c) | `1 2` | `Total bill = 500 Tk` |
| [Simple Calculator](SimpleCalculator.c) | `8 / 2` | `Result = 4.00` |
| [Student Service Menu](StudentServiceMenu.c) | `1` | `CSE 1110` |
| [Traffic Light Switch](Traffic%20Light%20Simulation/TrafficLightSwitch.c) | `r` | `STOP` |
| [Unit Converter](UnitConverter.c) | `2 32` | `Celsius = 0.00` |
| [Vowel Consonant](VowelConsonant.c) | `A` | `Vowel` |

## Run an example

From the repository root, using GCC in Windows PowerShell:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Switch Case/BankingMenu.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux, macOS and the optional Python helper, see the [quick start](../README.md#run-your-first-program).

## Practise with purpose

Run a sample, predict what changes for a different input, and check the result against the source. The table shows expected output fragments, not necessarily the full console output. See [quality notes](../docs/QUALITY.md) for input assumptions.
