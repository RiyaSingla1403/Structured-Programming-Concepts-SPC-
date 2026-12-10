# Experiment 10: Grade calculation using if-else ladder and switch-case

## Theory
## Decision-making statements
| Statement | Use |
|---|---|
| `if` | executes a block if the condition is true |
| `if-else` | two-way choice |
| `if – else if – else` (ladder) | multi-way choice; conditions tested from top, the first true one runs |
| nested `if` | an `if` inside another |
| `switch` | multi-way selection on an integer / char value using `case`, `break` and `default` |

```c
switch (expression) {
    case value1: statements; break;
    case value2: statements; break;
    default:     statements;
}
```
`break` stops fall-through to the next case. `switch` works only with integral constants (no ranges or floats) – so a mark is first converted to a grade character, and the `switch` is applied to the grade.
