
#include <stdio.h>
#include <math.h>

int main()
{
    double a = 10, b = 5;

    printf("Addition = %.2f\n", a + b);
    printf("Subtraction = %.2f\n", a - b);
    printf("Multiplication = %.2f\n", a * b);
    printf("Division = %.2f\n", a / b);

    printf("Square root = %.2f\n", sqrt(a));
    printf("Power = %.2f\n", pow(a, b));
    printf("Absolute value = %.2f\n", fabs(-a));
    printf("Ceiling = %.2f\n", ceil(4.3));
    printf("Floor = %.2f\n", floor(4.8));

    return 0;
}
