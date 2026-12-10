# Experiment 2: Hello, C! - comments, main() and basic syntax

## Theory
## Basic syntax rules of C
- C is **case-sensitive** (`main` and `Main` are different).
- Every statement ends with a **semicolon** `;`.
- A block of statements is enclosed in braces `{ }`.
- Keywords (`int`, `return`, `if` …) are reserved and cannot be used as identifiers.
- Escape sequences inside strings: `\n` new line, `\t` tab, `\\` backslash, `\"` double quote.

## Comments
Comments are ignored by the compiler and are used to document the code.
| Type | Syntax |
|---|---|
| Single line | `// comment` |
| Multi-line | `/* comment ... */` |

## The main() function
`int main(void)` is the entry point. `main` returns an `int`: `0` means success, a non-zero value indicates an error. Variants: `int main()`, `int main(int argc, char *argv[])`.

## printf()
`printf("format string", arguments);` – prints text on the console. It is declared in `<stdio.h>`.
