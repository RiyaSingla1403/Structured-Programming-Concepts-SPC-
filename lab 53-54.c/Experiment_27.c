/* Experiment 27 : Add two distances (feet-inch) using structures */
#include <stdio.h>

struct Distance {
    int   feet;
    float inch;
};

struct Distance addDistance(struct Distance a, struct Distance b)
{
    struct Distance sum;
    sum.feet = a.feet + b.feet;
    sum.inch = a.inch + b.inch;
    while (sum.inch >= 12.0f) {      /* 12 inches = 1 foot */
        sum.inch -= 12.0f;
        sum.feet++;
    }
    return sum;
}

int main(void)
{
    struct Distance d1, d2, total;

    printf("Enter first distance (feet inch) : ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch) : ");
    scanf("%d %f", &d2.feet, &d2.inch);

    total = addDistance(d1, d2);

    printf("\n%d ft %.1f in  +  %d ft %.1f in\n", d1.feet, d1.inch, d2.feet, d2.inch);
    printf("Sum = %d ft %.1f in\n", total.feet, total.inch);
    return 0;
}
