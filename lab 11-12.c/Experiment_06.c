/* Experiment 6 : Data types, type modifiers and sizeof */
#include <stdio.h>
#include <limits.h>

int main(void)
{
    printf("Size of char          : %zu byte(s)\n", sizeof(char));
    printf("Size of short         : %zu byte(s)\n", sizeof(short));
    printf("Size of int           : %zu byte(s)\n", sizeof(int));
    printf("Size of unsigned int  : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of long          : %zu byte(s)\n", sizeof(long));
    printf("Size of long long     : %zu byte(s)\n", sizeof(long long));
    printf("Size of float         : %zu byte(s)\n", sizeof(float));
    printf("Size of double        : %zu byte(s)\n", sizeof(double));
    printf("Size of long double   : %zu byte(s)\n", sizeof(long double));

    printf("\nINT_MAX  = %d\n", INT_MAX);
    printf("INT_MIN  = %d\n", INT_MIN);
    printf("UINT_MAX = %u\n", UINT_MAX);

    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;
    printf("\nArithmetic with integers (a=%d, b=%d)\n", a, b);
    printf("a + b = %d\na - b = %d\na * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d (integer division)\na %% b = %d\n", a / b, a % b);
    printf("Float division x / y = %.2f\n", x / y);
    return 0;
}
