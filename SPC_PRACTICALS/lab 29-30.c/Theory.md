# Experiment 15: Switch-case programs: vowel/consonant and positive/negative/zero

## Theory
## switch statement
`switch` selects one of many blocks by comparing an integer/character expression with `case` constants.

```c
switch (expr) {
    case 'a':
    case 'e':             // several cases can share one block (fall-through)
        ...; break;
    default: ...
}
```
- Cases must be constant integral values (int, char, enum).
- Without `break`, execution *falls through* into the next case – this is used deliberately to group vowels.
- `default` handles all remaining values.

## Tricks used
- `tolower(ch)` from `<ctype.h>` converts to lower case so only 5 vowel cases are needed.
- Relational expressions cannot be used directly as case labels, so for the sign check the switch expression is `(n > 0) - (n < 0)`, which gives `1` for positive, `-1` for negative and `0` for zero.
