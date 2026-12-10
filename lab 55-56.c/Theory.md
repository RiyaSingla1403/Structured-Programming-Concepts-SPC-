# Experiment 28: Adding two complex numbers using structures

## Theory
## Complex numbers
A complex number has the form **a + bi**, where *a* is the real part, *b* the imaginary part and i = √-1.

## Structure representation
```c
struct Complex {
    float real;
    float imag;
};
```
## Addition rule
`(a + bi) + (c + di) = (a + c) + (b + d)i`

Add the real parts and the imaginary parts separately. A function that takes two `struct Complex` values and returns a `struct Complex` keeps the program modular.
