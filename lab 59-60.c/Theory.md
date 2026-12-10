# Experiment 30: Menu-driven program using string functions

## Theory
## Strings in C
A **string** is a one-dimensional array of characters terminated by the **null character `'\0'`**. `char s[20] = "Hello";` occupies 6 bytes (5 characters + `\0`).

## String library <string.h>
| Function | Purpose |
|---|---|
| `strlen(s)` | length of the string (without `\0`) |
| `strcpy(dest, src)` | copies `src` into `dest` |
| `strcat(dest, src)` | appends `src` at the end of `dest` |
| `strcmp(s1, s2)` | returns 0 if equal, <0 if s1<s2, >0 if s1>s2 (lexicographic) |
| `strrev(s)` | reverses a string – **non-standard** (not in ANSI C / GCC on Linux), so it is written manually here |
| `strupr / strlwr`, `strncpy`, `strchr`, `strstr` | other useful functions |

## String I/O
`scanf("%s", str)` reads one word; `fgets(str, size, stdin)` reads a line; `printf("%s", str)` / `puts(str)` print. The destination array must be large enough, otherwise buffer overflow occurs.

## Menu-driven programs
A `do-while` loop displays a menu, reads the user's choice and a `switch` executes the selected operation until the user selects *Exit*.
