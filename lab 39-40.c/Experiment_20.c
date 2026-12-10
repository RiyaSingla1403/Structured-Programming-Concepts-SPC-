/* Experiment 20 : User-defined functions */
#include <stdio.h>

unsigned long long factorial(int n);
int  isPrime(int n);
void swap(int *a, int *b);               /* call by reference */
void swapByValue(int a, int b);          /* call by value     */

int main(void)
{
    int n, p, x, y;

    printf("Enter a number for factorial : ");
    scanf("%d", &n);
    printf("Factorial of %d = %llu\n", n, factorial(n));

    printf("\nEnter a number to check prime : ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);

    printf("\nEnter two numbers to swap : ");
    scanf("%d %d", &x, &y);
    printf("Before swap          : x = %d, y = %d\n", x, y);
    swapByValue(x, y);
    printf("After swapByValue    : x = %d, y = %d (unchanged)\n", x, y);
    swap(&x, &y);
    printf("After swap (pointer) : x = %d, y = %d\n", x, y);
    return 0;
}

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}
