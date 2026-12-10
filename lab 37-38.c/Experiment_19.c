/* Experiment 19 : Prime numbers between two intervals using a function */
#include <stdio.h>

int isPrime(int n);                 /* function prototype */

int main(void)
{
    int low, high, i, count = 0;

    printf("Enter lower and upper limits : ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are : ", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal prime numbers = %d\n", count);
    return 0;
}

int isPrime(int n)                  /* function definition */
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
