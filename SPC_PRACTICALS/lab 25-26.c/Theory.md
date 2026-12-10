# Experiment 13: Counting digits and reversing a number

## Theory
## Digit extraction
For an integer `num`:
- `num % 10` gives the **last digit**.
- `num / 10` **removes** the last digit (integer division).

## Counting digits
Repeat `num = num / 10` until `num` becomes 0, increasing a counter each time. (The number 0 itself has 1 digit and needs special handling.)

## Reversing a number
```
rev = 0
while num != 0:
    digit = num % 10
    rev   = rev * 10 + digit
    num   = num / 10
```
Example: 1234 → rev: 4 → 43 → 432 → 4321.

Reverse is also used in programs such as the palindrome check (a number equal to its reverse).
