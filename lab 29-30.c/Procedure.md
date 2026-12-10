# Experiment 15: Switch-case programs: vowel/consonant and positive/negative/zero

## Requirements
GCC compiler (or Code::Blocks / Dev-C++ / VS Code with C extension), text editor, terminal.

## Procedure
1. Read a character; convert it to lower case with `tolower()`.
2. Use a `switch` with the cases `a, e, i, o, u` grouped together (vowel); use `default` for consonants after checking `isalpha()`.
3. Read an integer and use `switch ((n > 0) - (n < 0))` with cases `1`, `-1`, `0`.
4. Compile, run with `E` and `-7` and then other inputs; record the outputs.
