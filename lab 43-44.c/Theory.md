# Experiment 22: 1-D array of marks and 2-D array matrix addition

## Theory
## Arrays
An **array** is a collection of elements of the same type stored in **contiguous memory**, accessed by an index starting from 0.

```c
int marks[5];                 // declaration
int a[3] = {10, 20, 30};      // initialisation
a[1] = 25;                    // access
```
- A **one-dimensional array** is processed with a single loop.
- A **two-dimensional array** `int m[r][c]` is a table (matrix) with `r` rows and `c` columns, processed with nested loops; `m[i][j]` is the element in row `i`, column `j`.
- C does **not** check array bounds – accessing outside the array gives undefined behaviour.

## Operations
- Total: add all elements; average = total / n.
- Highest / lowest: assume the first element and compare with the remaining ones.
- Matrix addition: `C[i][j] = A[i][j] + B[i][j]` (both matrices must have the same order).
