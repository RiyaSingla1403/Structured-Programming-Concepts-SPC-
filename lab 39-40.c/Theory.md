# Experiment 20: User-defined functions: factorial, prime check and swap

## Theory
## User-defined functions
```c
return_type function_name(parameter list)
{
    body
    return value;
}
```
Parts: **declaration (prototype)**, **definition**, **call**. A function with return type `void` returns nothing.

## Parameter passing
| Method | How | Effect |
|---|---|---|
| **Call by value** | copies of the arguments are passed | original variables are not changed |
| **Call by reference** | addresses (pointers) are passed | the function can modify the original variables |

Swapping two numbers needs **call by reference** (`void swap(int *a, int *b)`) – a call-by-value swap only swaps the local copies.

## Factorial
`n! = n × (n-1) × … × 1` and `0! = 1`; values grow very quickly, so `unsigned long long` is used.
