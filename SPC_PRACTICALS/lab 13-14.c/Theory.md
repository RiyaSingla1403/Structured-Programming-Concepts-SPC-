# Experiment 7: Arithmetic, relational, logical, assignment, increment and bitwise operators

## Theory
## Operators in C
| Category | Operators | Note |
|---|---|---|
| Arithmetic | `+ - * / %` | |
| Relational | `< > <= >= == !=` | result is 1 (true) or 0 (false) |
| Logical | `&&  \|\|  !` | short-circuit evaluation |
| Assignment | `= += -= *= /= %=` | `a += 5` means `a = a + 5` |
| Increment / Decrement | `++ --` | prefix `++a` (change then use) / postfix `a++` (use then change) |
| Bitwise | `& \| ^ ~ << >>` | work on individual bits |

### Bitwise operators
| Op | Meaning | 12 (1100) and 10 (1010) |
|---|---|---|
| `&` | AND | 1000 = 8 |
| `\|` | OR | 1110 = 14 |
| `^` | XOR | 0110 = 6 |
| `~` | NOT (one's complement) | `~12 = -13` |
| `<<` | left shift (multiply by 2ⁿ) | `12 << 1 = 24` |
| `>>` | right shift (divide by 2ⁿ) | `12 >> 1 = 6` |
