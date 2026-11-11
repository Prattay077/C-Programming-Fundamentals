# Quality and scope

[Home](../README.md)

## Latest Windows validation

All 92 programs compiled with GCC 13.2.0 and strict warnings; 300 runtime checks passed using a PowerShell harness mirroring the supplied Python checker. Python was unavailable on this machine. The Windows GCC installation lacks libubsan, so sanitizer validation could not be repeated locally.

## Recorded package validation

| Check | Local result |
|---|---|
| C11 compilation with GCC | 92/92 programs |
| Warnings treated as errors | Passed |
| Normal runtime checks | 300 passed |
| Undefined-behavior sanitizer checks | 300 passed |
| Skipped test cases | 0 |

Reproduce with `python3 tools/check.py` and `python3 tools/check.py --sanitize`.
The runner verifies exit codes and selected output fragments. It checks a sample for each source, selected boundary cases, EOF and malformed numeric input. Missing sources and sources without test cases fail validation. The table below records the supplied package results; it is not a live CI status. The workflow runs on pushes and pull requests.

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

The supplied package records Linux GCC results. Windows GCC compilation and runtime checks have since been repeated as described above; macOS commands have not been verified here. Python helpers require Python 3.9 or newer. Original personal-information content remains in place. No license or authorship has been invented.

Passing these checks establishes the tested behavior; it is not a guarantee of zero defects for all inputs.
