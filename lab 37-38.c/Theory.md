# Experiment 19: Prime numbers between two intervals using a function

## Theory
## Prime numbers
A **prime number** is a natural number greater than 1 that has exactly two divisors: 1 and itself (2, 3, 5, 7, 11 …).

## Efficient test
A number `n` is prime if it is not divisible by any integer from 2 up to √n. (If n has a factor larger than √n it must also have a smaller one.)

## Functions
A **function** is a named block of code that performs a task. Components:
- **Prototype / declaration** – `int isPrime(int n);`
- **Definition** – the body of the function
- **Call** – `isPrime(x)`; the returned value can be used in a condition.

Functions give modularity, reuse and easier debugging. Here `isPrime()` returns 1 (prime) or 0 (not prime) and `main()` calls it for every number in the range.
