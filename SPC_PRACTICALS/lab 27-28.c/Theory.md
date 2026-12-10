# Experiment 14: Fibonacci series

## Theory
## Fibonacci series
Each term is the sum of the previous two terms:

`F(0) = 0, F(1) = 1, F(n) = F(n-1) + F(n-2)`

Series: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, …

## Iterative algorithm
```
a = 0, b = 1
repeat n times:
    print a
    next = a + b
    a = b
    b = next
```
Only three variables are needed and the time complexity is O(n). (A recursive version is possible but is much slower for large n.) For large n use `long long`/`unsigned long long` to avoid overflow.
