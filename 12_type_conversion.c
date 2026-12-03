#include <stdio.h>

int main(void) {
    int number = 7;
    float result;

    result = (float)number / 2;

    printf("Integer value = %d\n", number);
    printf("After type casting = %.2f\n", result);

    return 0;
}
