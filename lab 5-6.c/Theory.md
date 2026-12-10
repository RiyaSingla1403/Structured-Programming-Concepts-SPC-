# Experiment 3: Macros and preprocessor directives

## Theory
## Preprocessor
The preprocessor runs **before** compilation and processes lines beginning with `#`.

| Directive | Purpose |
|---|---|
| `#include <file>` | inserts a header file |
| `#define NAME value` | defines a symbolic constant (object-like macro) |
| `#define F(x) expr` | function-like macro |
| `#undef NAME` | removes a definition |
| `#ifdef / #ifndef / #endif` | conditional compilation |

**Macro vs. variable:** a macro is plain text substitution done before compilation (no memory, no type), whereas a variable occupies memory. In function-like macros, put parentheses around every parameter: `#define SQUARE(x) ((x)*(x))`.

Comments are removed by the preprocessor, so they have no effect on the executable.
