# Conditional Statements

[Home](../README.md) · [All samples](../docs/EXERCISES.md)

Turn conditions into decisions. These exercises cover comparisons, classification, eligibility rules and the boundaries between branches.

**30 standalone C programs** · Compile one source file at a time.

## Exercise index

| Program | Sample input | Expected output includes |
|---|---|---|
| [Absolute Value](AbsoluteValue.c) | `-7` | `Absolute value: 7` |
| [Century Year](CenturyYear.c) | `1900` | `1900 is a century year` |
| [Count Positive Negative](CountPositiveNegative.c) | `-2 0 3 -1 5` | `Positive numbers: 2` |
| [Determine AMor PM](DetermineAMorPM.c) | `12` | `PM` |
| [Divisibility Check](DivisibilityCheck.c) | `55` | `Divisible by both` |
| [Eligibility Check](EligibilityCheck.c) | `18 60` | `Eligible` |
| [Even Or Odd](EvenOrOdd.c) | `-3` | `Odd number` |
| [Grade Calculator](GradeCalculator.c) | `80` | `Grade: A+` |
| [Greater Of Two Numbers](GreaterOfTwoNumbers.c) | `4 4` | `Both numbers are equal` |
| [Highest Of Five Without Loop](HighestOfFiveWithoutLoop.c) | `1 8 3 8 2` | `Input position: 2` |
| [Largest Of Three Numbers](LargestOfThreeNumbers.c) | `4 9 2` | `Largest = 9` |
| [Largest Using Nested If](LargestUsingNestedIf.c) | `4 9 2` | `Largest = 9` |
| [Leap Century Year](LeapCenturyYear.c) | `2000` | `2000 is a leap century year.` |
| [Leap Year](LeapYear.c) | `1900` | `Not a leap year` |
| [Multiple Of7](MultipleOf7.c) | `14` | `14 is a multiple of 7` |
| [Pass Or Fail](PassOrFail.c) | `40` | `Pass` |
| [Point Quadrant](PointQuadrant.c) | `0 0` | `Origin` |
| [Positive Negative Zero](PositiveNegativeZero.c) | `0` | `Zero` |
| [Profit Or Loss](ProfitOrLoss.c) | `100 120` | `Profit = 20.00` |
| [Pythagorean Triplet](PythagoreanTriplet.c) | `5 3 4` | `Pythagorean triplet` |
| [Round Without Round Function](RoundWithoutRoundFunction.c) | `-2.5` | `Rounded integer: -3` |
| [Scholarship Eligibility](ScholarshipEligibility.c) | `3.95 12 11` | `100% scholarship` |
| [Special Character Using ASCIIValue](SpecialCharacterUsingASCIIValue.c) | `@` | `special character` |
| [Triangle Type By Sides](TriangleTypeBySides.c) | `3 3 3` | `Equilateral Triangle` |
| [Triangle Validity By Angles](TriangleValidityByAngles.c) | `60 60 60` | `Valid triangle` |
| [Uppercase Or Lowercase](UppercaseOrLowercase.c) | `A` | `Uppercase` |
| [Valid Triangle](ValidTriangle.c) | `3 4 5` | `Valid triangle` |
| [Voting Eligibility](VotingEligibility.c) | `18` | `Eligible` |
| [Vowel Or Consonant](VowelOrConsonant.c) | `e` | `Vowel` |
| [character](character.c) | `7` | `digit` |

## Run an example

From the repository root, using GCC in Windows PowerShell:

```powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc -std=c11 -Wall -Wextra -Wpedantic "Conditional Statements/AbsoluteValue.c" -lm -o build/example.exe
.\build\example.exe
```

For Linux, macOS and the optional Python helper, see the [quick start](../README.md#run-your-first-program).

## Practise with purpose

Run a sample, predict what changes for a different input, and check the result against the source. The table shows expected output fragments, not necessarily the full console output. See [quality notes](../docs/QUALITY.md) for input assumptions.
