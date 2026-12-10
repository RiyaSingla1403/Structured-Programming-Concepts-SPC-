# Experiment 25: Transpose of a matrix

## Theory
## Transpose
The **transpose** of a matrix A of order `r × c` is a matrix Aᵀ of order `c × r` obtained by interchanging rows and columns:

`T[j][i] = A[i][j]`

Example:
```
A = | 1 2 3 |        Aᵀ = | 1 4 |
    | 4 5 6 |             | 2 5 |
                          | 3 6 |
```
## Properties
- (Aᵀ)ᵀ = A
- For a square matrix, the transpose can be done in place by swapping `A[i][j]` and `A[j][i]`.
- A matrix equal to its transpose is called **symmetric**.
