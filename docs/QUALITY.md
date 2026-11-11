# Quality and scope

[Home](../README.md)

## Manual checks

Compile one source at a time with a C11 compiler and warnings enabled. Run its documented sample from the [exercise catalog](EXERCISES.md), then try a relevant boundary such as zero, equal values or a category threshold. The repository contains C exercises and documentation; no automated test runner is required.

## Input and numerical limits

- The exercises retain beginner-friendly `scanf` input. Conversion failures and premature EOF are rejected. Trailing text is not strictly rejected, and numeric text outside the destination type's range is not safely parsed. Use representable values.
- Integer arithmetic assumes the tested platform: 32-bit `int` and 64-bit `long long`.
- Added result checks reject non-finite results in the area, average, Celsius conversion, interest, power, BMI, volume and quadratic examples. They do not turn this collection into a general-purpose numerical library. Other direct-output arithmetic, including the switch calculators and unit converter, can still overflow for extreme finite inputs.
- Floating-point calculations may round or underflow. The direct quadratic formula can lose precision through cancellation. Its intermediate overflow is reported, even when a more sophisticated algorithm might solve the equation.
- Character exercises assume ASCII-compatible, single-byte English characters.
- Some original invalid-domain branches return zero after printing a message. This behavior is retained; conversion failures return one.

## Classroom rules

The scholarship example retains the original exclusion of exactly 3.90. Confirm assignment boundaries with the instructor. The two grade examples use different scales. Rates and eligibility thresholds are illustrative. The historically named `TerminalVelocity.c` calculates final velocity under constant acceleration, not drag-limited terminal velocity.

## Platforms and attribution

The 92 programs were compiled and checked on Windows with GCC before this documentation update. Platform and numerical assumptions still apply. Original personal-information content remains in place. No license or authorship has been invented.

A successful sample run does not guarantee correct behaviour for every possible input.
