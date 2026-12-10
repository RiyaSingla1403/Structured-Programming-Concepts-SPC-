/* Experiment 16 : Star patterns */
#include <stdio.h>

int main(void)
{
    int n = 6, i, j, s;

    printf("Pattern (a)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= n; i++) {
        for (s = 1; s <= (n - i); s++)      /* leading spaces */
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
