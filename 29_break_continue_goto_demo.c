#include <stdio.h>

int main() {
    int sum = 0, num;

    printf("Enter up to 5 positive numbers (enter 0 to stop, negative numbers are skipped):\n");
    for (int i = 1; i <= 5; i++) {
        printf("Number %d: ", i);
        scanf("%d", &num);

        if (num < 0) {
            printf("Negative number skipped using continue.\n");
            continue;
        }
        if (num == 0) {
            printf("Zero entered. Exiting loop using break.\n");
            break;
        }
        sum += num;
    }

    if (sum == 0) {
        goto empty_sum;
    }

    printf("Total Sum = %d\n", sum);
    return 0;

empty_sum:
    printf("No positive numbers were added (jumped via goto).\n");
    return 0;
}
