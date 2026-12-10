/* Experiment 29 : Array of structures + array within a structure */
#include <stdio.h>

#define N 5

struct Employee {
    int   id;
    char  name[30];
    float salary[3];            /* array within structure : last 3 months */
};

int main(void)
{
    struct Employee emp[N];     /* array of structures */
    int   i, j, best = 0;
    float total[N], avg[N];

    for (i = 0; i < N; i++) {
        printf("Employee %d - enter id and name : ", i + 1);
        scanf("%d %29s", &emp[i].id, emp[i].name);
        printf("             enter salary of last 3 months : ");
        total[i] = 0;
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
            total[i] += emp[i].salary[j];
        }
        avg[i] = total[i] / 3;
        if (avg[i] > avg[best]) best = i;
    }

    printf("\n%-5s %-10s %9s %9s %9s %10s %10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Total", "Average");
    printf("--------------------------------------------------------------------\n");
    for (i = 0; i < N; i++) {
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf(" %9.0f", emp[i].salary[j]);
        printf(" %10.0f %10.2f\n", total[i], avg[i]);
    }
    printf("\nHighest average salary : %s (%.2f)\n", emp[best].name, avg[best]);
    return 0;
}
