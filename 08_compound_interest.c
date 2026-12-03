#include <stdio.h>
#include <math.h>

int main(void) {
    double principal, rate, time, amount;

    printf("Enter principal, rate and time: ");
    scanf("%lf %lf %lf", &principal, &rate, &time);

    amount = principal * pow(1 + rate / 100, time);
    printf("Amount = %.1f\n", amount);

    return 0;
}
