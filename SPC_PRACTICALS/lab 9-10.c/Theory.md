# Experiment 5: Variables, constants, naming conventions and scope

## Theory
## Variables and identifiers
A **variable** is a named memory location. Rules for identifiers: letters, digits and underscore only; must not start with a digit; no keywords; case-sensitive. Conventions: meaningful names (`total_marks`), lower-case with underscore, constants in UPPER_CASE.

## Declaration, initialisation, assignment
```c
int a;          // declaration
int b = 10;     // declaration + initialisation
a = 5;          // assignment
```

## Constants
- `const float PI = 3.14;` – read-only variable.
- `#define MAX 50` – symbolic constant.
- Literal constants: `10`, `3.5`, `'A'`, `"text"`.

## Scope
| Scope | Where declared | Visible |
|---|---|---|
| **Local** | inside a function / block | only inside that block |
| **Global** | outside all functions | in the whole file after declaration |
A local variable with the same name as a global one *hides* the global variable inside its block.
