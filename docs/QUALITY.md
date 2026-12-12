# Notes

[Home](../README.md)

Things to keep in mind when running these programs:

- Input is read with `scanf`. If the input isn't a number when a number is expected, the program prints an error and exits. Extra text after a valid number is not checked.
- Very large numbers can overflow. I assumed a 32-bit `int` and 64-bit `long long`.
- Some programs (area, average, BMI, interest, power, volume, quadratic, temperature) check that the result is a finite number before printing it.
- Floating-point results can have small rounding errors.
- Character programs assume plain English letters (ASCII).
- The grading scales, bill rates and eligibility rules come from class exercises, so they are examples, not real rules.
- The scholarship program does not give a scholarship for exactly 3.90 CGPA. This is how the original exercise was written.
- `TerminalVelocity.c` actually calculates final velocity with constant acceleration (v = u + at). The name comes from the exercise.

All programs were compiled and tested with GCC on Windows.
