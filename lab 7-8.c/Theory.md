# Experiment 4: Formatted input and output of student details

## Theory
## Input / output functions
| Function | Purpose |
|---|---|
| `printf()` | formatted output |
| `scanf()` | formatted input (needs the address `&var`) |
| `getchar()`, `putchar()` | single character I/O |
| `gets()`/`fgets()`, `puts()` | string I/O (`fgets` is the safe one) |

## Format specifiers
| Specifier | Type |
|---|---|
| `%d` | int |
| `%f` | float |
| `%lf` | double (for `scanf`) |
| `%c` | char |
| `%s` | string |
| `%5d`, `%-10s`, `%.2f` | field width, left-justify, decimal places |

`scanf("%s", name)` reads one word (stops at whitespace); a character array name is already an address so `&` is not used. `scanf("%[^\n]", name)` reads a full line.
