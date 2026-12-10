/* Experiment 5 : Variables, constants, naming and scope */
#include <stdio.h>

#define COLLEGE "Chitkara University"   /* symbolic constant */

int counter = 100;                        /* global variable */

int main(void)
{
    int   student_age = 18;               /* naming convention : lower_case_with_underscore */
    float cgpa = 8.75f;
    char  grade = 'A';
    const float PI = 3.14159f;            /* constant variable */

    printf("College      : %s\n", COLLEGE);
    printf("Age          : %d\n", student_age);
    printf("CGPA         : %.2f\n", cgpa);
    printf("Grade        : %c\n", grade);
    printf("PI           : %.5f\n", PI);
    printf("Global counter (outer) : %d\n", counter);

    {   /* inner block : new scope */
        int counter = 5;                  /* hides the global variable */
        printf("Local counter  (inner) : %d\n", counter);
    }

    printf("Global counter again   : %d\n", counter);
    return 0;
}
