/* Experiment 13 : Count digits and reverse a number */
#include <stdio.h>

int main(void)
{
    int num, temp, digit, count = 0;
    long rev = 0;

    printf("Enter a number : ");
    scanf("%d", &num);

    if (num < 0) num = -num;           /* work with absolute value */
    temp = num;

    if (temp == 0) count = 1;
    while (temp != 0) {                /* count digits */
        count++;
        temp /= 10;
    }

    temp = num;
    while (temp != 0) {                /* reverse digits */
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp /= 10;
    }

    printf("Number of digits : %d\n", count);
    printf("Reverse number   : %ld\n", rev);
    if (rev == num)
        printf("The number is a palindrome\n");
    return 0;
}
