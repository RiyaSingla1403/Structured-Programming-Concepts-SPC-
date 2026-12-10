/* Experiment 3 : Macros and preprocessor directives */
#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))
#define DEBUG            /* flag used for conditional compilation */

int main(void)
{
    int n = 7;
    float radius = 5.0;

    printf("Value of PI        : %.5f\n", PI);
    printf("Value of MAX       : %d\n", MAX);
    printf("SQUARE(%d)          : %d\n", n, SQUARE(n));
    printf("Area of circle r=%.1f : %.2f\n", radius, AREA(radius));

    // printf("This line is commented out, so it is never executed\n");
    /* printf("Neither is this one\n"); */

#ifdef DEBUG
    printf("DEBUG mode is ON (conditional compilation)\n");
#endif

    return 0;
}
