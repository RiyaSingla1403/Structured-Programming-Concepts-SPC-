#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two different numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("Largest = %d\n", a);
    else if (b > a)
        printf("Largest = %d\n", b);
    else
        printf("Both numbers are equal.\n");

    return 0;
}
