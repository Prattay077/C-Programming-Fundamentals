# Contributing

[Home](README.md)

Keep changes small enough to explain and test.

1. Choose one exercise or one related group.
2. Preserve its original learning objective and document any changed assumption.
3. Add a sample or boundary case to `tests/cases.json`.
4. Run `python3 tools/check.py` and, where supported, `python3 tools/check.py --sanitize`.
5. Update the module index and example catalog if output changes.

Use clear English, four-space indentation, C11 and descriptive names. Keep each exercise independently compilable. Do not add binaries or the `build/` directory. Preserve attribution and do not add a license on someone else's behalf.
