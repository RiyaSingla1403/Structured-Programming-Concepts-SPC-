/* Experiment 22 : Array of marks and matrix addition */
#include <stdio.h>

int main(void)
{
    int marks[50], n, i, j;
    int total = 0, high, low;
    float avg;
    int A[3][3], B[3][3], C[3][3];

    /* ---------- Part 1 : 1-D array ---------- */
    printf("Enter number of students : ");
    scanf("%d", &n);
    printf("Enter %d marks : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low  = marks[i];
    }
    avg = (float)total / n;

    printf("Total   = %d\nAverage = %.2f\nHighest = %d\nLowest  = %d\n", total, avg, high, low);

    /* ---------- Part 2 : matrix addition ---------- */
    printf("\nEnter elements of matrix A (3x3) :\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of matrix B (3x3) :\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("\nResultant matrix A + B :\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
