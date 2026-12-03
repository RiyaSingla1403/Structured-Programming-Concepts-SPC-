#include <stdio.h>

int main(void) {
    float a, b;
    char operator;

    printf("Enter an expression (example: 10 + 5): ");
    scanf("%f %c %f", &a, &operator, &b);

    switch (operator) {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;
        case '-':
            printf("Result = %.2f\n", a - b);
            break;
        case '*':
            printf("Result = %.2f\n", a * b);
            break;
        case '/':
            if (b != 0)
                printf("Result = %.2f\n", a / b);
            else
                printf("Division by zero is not allowed.\n");
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
