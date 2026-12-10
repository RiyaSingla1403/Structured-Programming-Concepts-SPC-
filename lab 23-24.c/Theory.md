# Experiment 12: Armstrong number using a for loop

## Theory
## Armstrong number
A number with *n* digits is an **Armstrong (narcissistic) number** if the sum of each digit raised to the power *n* equals the number itself.

Example: 153 → 1³ + 5³ + 3³ = 1 + 125 + 27 = **153** ✔  
Example: 1634 → 1⁴ + 6⁴ + 3⁴ + 4⁴ = 1634 ✔

## Algorithm
1. Count the digits `n` of the number.
2. Extract each digit using `digit = num % 10` and remove it using `num = num / 10`.
3. Add `digit^n` to a running sum.
4. If `sum == original`, it is an Armstrong number.

A `for` loop can be used with an empty initialisation/update: `for (temp = num; temp != 0; temp /= 10)`. The `pow()` function returns a `double`, so a small integer power function is used to avoid rounding errors.
