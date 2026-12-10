# Experiment 17: Number pattern (multiplication-table pattern)

## Theory
## Pattern analysis
The pattern is a 6 × 6 grid. The value at row `i`, column `j` is `i × j`, i.e. each row is the multiplication table of its row number.

```
1  2  3  4  5  6
2  4  6  8 10 12
3  6  9 12 15 18
...
6 12 18 24 30 36
```
Use two nested `for` loops. The format specifier `%-4d` (left-justified, width 4) keeps the columns aligned even when numbers have two digits.

**Related ideas:** the same technique prints multiplication tables of any number, and with a different print expression produces patterns such as Floyd's triangle and Pascal's triangle.
