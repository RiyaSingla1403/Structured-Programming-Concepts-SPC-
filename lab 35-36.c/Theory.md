# Experiment 18: Fibonacci, sum of even numbers, break / continue / goto

## Theory
## Jump statements
| Statement | Effect |
|---|---|
| `break` | terminates the nearest enclosing loop or `switch` immediately |
| `continue` | skips the rest of the current iteration and goes to the next iteration |
| `goto label;` | transfers control to a labelled statement (`label:`) in the same function |

`goto` makes programs hard to read, so it is rarely used – mostly to exit from deeply nested loops or for error handling.

## Even numbers
A number is even if `n % 2 == 0`. The sum of even numbers up to N can be computed with a loop using step 2: `for (i = 2; i <= N; i += 2)`.
