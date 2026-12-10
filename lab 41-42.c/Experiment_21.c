/* Experiment 21 : Storage classes */
#include <stdio.h>

void autoDemo(void)
{
    auto int count = 0;              /* re-created on every call */
    count++;
    printf("auto   count = %d\n", count);
}

void staticDemo(void)
{
    static int count = 0;            /* created once, value retained */
    count++;
    printf("static count = %d\n", count);
}

int main(void)
{
    extern int globalVar;            /* declaration : defined later in the file */
    register int i, sum = 0;         /* frequently used variables */

    printf("--- auto vs static (function called 3 times) ---\n");
    for (i = 0; i < 3; i++) {
        autoDemo();
        staticDemo();
    }

    for (i = 1; i <= 100; i++)
        sum += i;
    printf("\nregister variable : sum of 1..100 = %d\n", sum);

    printf("extern variable   : globalVar = %d\n", globalVar);
    globalVar += 50;
    printf("After modification: globalVar = %d\n", globalVar);
    return 0;
}

int globalVar = 100;                 /* definition of the extern variable */
