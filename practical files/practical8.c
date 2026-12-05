
#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;
    float result;

    // Find maximum using conditional operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    // Demonstrate type casting
    result = (float)max / 2;

    printf("Maximum number = %d\n", max);
    printf("After type casting = %.2f\n", result);

    return 0;
}
