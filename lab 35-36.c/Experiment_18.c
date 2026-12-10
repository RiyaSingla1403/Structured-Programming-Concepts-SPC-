/* Experiment 18 : Fibonacci, even sum, break / continue / goto */
#include <stdio.h>

int main(void)
{
    int i, N, sum = 0;
    int a = 0, b = 1, next;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers : ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;  a = b;  b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N : ");
    scanf("%d", &N);
    for (i = 1; i <= N; i++) {
        if (i % 2 == 0)
            sum += i;
    }
    printf("    Sum of even numbers up to %d = %d\n", N, sum);

    /* (c) break, continue, goto */
    printf("\n(c) continue & break : ");
    for (i = 1; i <= 15; i++) {
        if (i % 2 != 0)          /* skip odd numbers */
            continue;
        if (i > 8)               /* stop after 8 */
            break;
        printf("%d ", i);
    }

    printf("\n    goto demo        : ");
    i = 1;
repeat:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto repeat;             /* jump back to label */
    }
    printf("\n");
    return 0;
}
