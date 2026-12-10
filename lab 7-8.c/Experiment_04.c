/* Experiment 4 : Formatted input and output */
#include <stdio.h>

int main(void)
{
    char  name[50];
    int   age;
    float m1, m2, m3, total, percentage;

    printf("Enter name : ");
    scanf("%49s", name);
    printf("Enter age : ");
    scanf("%d", &age);
    printf("Enter marks in three subjects : ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("%-12s : %s\n", "Name", name);
    printf("%-12s : %d years\n", "Age", age);
    printf("%-12s : %6.2f\n", "Subject 1", m1);
    printf("%-12s : %6.2f\n", "Subject 2", m2);
    printf("%-12s : %6.2f\n", "Subject 3", m3);
    printf("%-12s : %6.2f\n", "Total", total);
    printf("%-12s : %6.2f %%\n", "Percentage", percentage);
    return 0;
}
