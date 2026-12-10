# Experiment 24: Multiplication of two matrices using 2-D arrays

## Theory
## Matrix multiplication
Two matrices **A (r1 × c1)** and **B (r2 × c2)** can be multiplied only if the number of columns of A equals the number of rows of B (**c1 = r2**). The result **C** has order **r1 × c2**.

`C[i][j] = Σ A[i][k] × B[k][j]`  for k = 0 … c1-1

Example: A (2×3) × B (3×2) = C (2×2).

## Algorithm
```
for i in 0..r1-1
  for j in 0..c2-1
    C[i][j] = 0
    for k in 0..c1-1
        C[i][j] += A[i][k] * B[k][j]
```
Three nested loops are required – time complexity O(r1 × c2 × c1).
