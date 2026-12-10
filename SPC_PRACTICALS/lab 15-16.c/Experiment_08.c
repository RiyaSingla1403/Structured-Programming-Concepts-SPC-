/* Experiment 8 : Ternary operator and type casting */
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three numbers : ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    /* ---- Type casting ---- */
    int   x = 7, y = 2;
    float f = 9.78f;
    char  ch = 'A';

    printf("\nWithout cast  : %d / %d = %d\n", x, y, x / y);
    printf("With cast     : (float)%d / %d = %.2f\n", x, y, (float)x / y);
    printf("float -> int  : (int)%.2f = %d\n", f, (int)f);
    printf("char  -> int  : (int)'%c' = %d\n", ch, (int)ch);
    printf("int   -> char : (char)%d = '%c'\n", 100, (char)100);
    printf("int   -> float: (float)%d = %.1f\n", x, (float)x);
    return 0;
}
