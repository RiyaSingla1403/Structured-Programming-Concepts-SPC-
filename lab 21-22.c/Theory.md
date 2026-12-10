# Experiment 11: Sum of first n natural numbers using a while loop

## Theory
## Iterative statements (loops)
A loop repeats a block of statements while a condition is true.

| Loop | Syntax | Condition checked |
|---|---|---|
| `while` | `while (cond) { ... }` | **before** each iteration (entry-controlled) |
| `do-while` | `do { ... } while (cond);` | **after** each iteration (executes at least once) |
| `for` | `for (init; cond; update) { ... }` | before each iteration |

A `while` loop needs three things: **initialisation** of the control variable, a **condition**, and an **update** inside the body (otherwise the loop is infinite).

Sum of first n natural numbers: `1 + 2 + … + n = n(n+1)/2`. The loop result can be verified against this formula.
