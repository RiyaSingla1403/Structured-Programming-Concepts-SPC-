#include <stdio.h>

int main() {
    int rows = 6;
    printf("Multiplication Grid Pattern:\n");

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }

    return 0;
}