# Experiment 9: Evaluating mathematical equations using math.h

## Theory
## Expressions and the math library
An **expression** combines operands and operators and is evaluated according to **operator precedence and associativity** (`* /` before `+ -`, left to right; parentheses override).

Mathematical functions are declared in `<math.h>`:
| Function | Meaning |
|---|---|
| `sqrt(x)` | square root |
| `pow(x, y)` | x raised to power y |
| `fabs(x)` | absolute value (float) |
| `ceil(x)`, `floor(x)` | round up / down |

When using `math.h` functions with GCC on Linux, link the math library using `-lm`.

## Equations (kinematics)
- Final velocity `V = u + a·t`
- Distance `S = u·t + ½·a·t²` — write `0.5` (not `1/2`, which is `0` in integer division).
- `T = 2a + √b + 9c`
- Hypotenuse `H = √(b² + p²)` (Pythagoras).
