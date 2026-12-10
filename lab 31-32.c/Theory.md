# Experiment 16: Star patterns using nested loops

## Theory
## Nested loops
A loop placed inside another loop is a **nested loop**. For a pattern: the **outer loop** controls the rows and the **inner loop(s)** control what is printed in each row.

## Analysis of the patterns (n = 6 rows)
| Pattern | Row *i* needs |
|---|---|
| (a) `*` / `* *` / `* * *` … | `i` stars separated by spaces |
| (b) right aligned | `n - i` leading spaces, then `i` stars |

```
for i = 1 to n
    (b only) print (n - i) * 2 spaces
    for j = 1 to i : print "* "
    print newline
```
Pattern programs build logical thinking and a clear understanding of how loop counters relate to rows and columns.
