/* Experiment 12 : Armstrong number using for loop */
#include <stdio.h>

int power(int base, int exp)          /* integer power, avoids pow() rounding */
{
    int result = 1, i;
    for (i = 0; i < exp; i++)
        result *= base;
    return result;
}

int main(void)
{
    int num, original, temp, digit, n = 0, sum = 0;

    printf("Enter a number : ");
    scanf("%d", &num);
    original = num;

    for (temp = num; temp != 0; temp /= 10)      /* count digits */
        n++;

    for (temp = num; temp != 0; temp /= 10) {    /* sum of n-th powers */
        digit = temp % 10;
        sum += power(digit, n);
    }

    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is NOT an Armstrong number\n", original);
    return 0;
}
