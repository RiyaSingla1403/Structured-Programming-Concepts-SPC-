# Experiment 8: Ternary operator and type casting

## Theory
## Conditional (ternary) operator
```c
variable = (condition) ? value_if_true : value_if_false;
```
It is the only operator with three operands and is a compact form of if-else. It can be nested: `max = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);`

## Type conversion
- **Implicit (automatic):** the compiler converts a smaller type to a larger one in mixed expressions (`char → int → float → double`).
- **Explicit (type casting):** the programmer forces conversion: `(type) expression`.

```c
int a = 7, b = 2;
float r = (float)a / b;   // 3.5, not 3
int  i = (int)3.99;       // 3 (fraction truncated)
char c = (char)66;        // 'B'
int  n = (int)'A';        // 65
```
Casting from float to int loses the fractional part; casting a larger integer to `char` may overflow.
