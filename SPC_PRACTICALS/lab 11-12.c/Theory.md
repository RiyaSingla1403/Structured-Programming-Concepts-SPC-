# Experiment 6: Data types, type modifiers and sizeof

## Theory
## Basic data types
| Type | Typical size | Format | Example |
|---|---|---|---|
| `char` | 1 byte | `%c` | `'A'` |
| `int` | 4 bytes | `%d` | `25` |
| `float` | 4 bytes | `%f` | `3.14f` |
| `double` | 8 bytes | `%lf` | `3.14159265` |
| `void` | – | – | no value |

## Type modifiers
`short`, `long`, `long long`, `signed`, `unsigned` change the size or range: e.g. `unsigned int` stores 0 … 4 294 967 295, `short` is usually 2 bytes, `long long` 8 bytes.

## sizeof operator
`sizeof(type)` or `sizeof expression` returns the number of bytes occupied; its result type is `size_t` (print with `%zu`). Sizes depend on the compiler and machine.

## Arithmetic operators
`+ - * / %` – the `%` (modulus) works only on integers; integer division truncates the fractional part (`7/2 = 3`).
