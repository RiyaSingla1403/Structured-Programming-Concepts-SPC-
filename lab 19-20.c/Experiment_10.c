/* Experiment 10 : Grades using if-else ladder and switch-case */
#include <stdio.h>

int main(void)
{
    int  marks;
    char grade;

    printf("Enter marks (0-100) : ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 0;
    }

    if (marks >= 90)       grade = 'O';
    else if (marks >= 80)  grade = 'A';
    else if (marks >= 70)  grade = 'B';
    else if (marks >= 60)  grade = 'C';
    else if (marks >= 50)  grade = 'D';
    else                   grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    switch (grade) {
        case 'O': printf("Remark : Outstanding\n"); break;
        case 'A': printf("Remark : Excellent\n");   break;
        case 'B': printf("Remark : Very Good\n");   break;
        case 'C': printf("Remark : Good\n");        break;
        case 'D': printf("Remark : Satisfactory\n");break;
        default : printf("Remark : Fail - work harder\n");
    }
    return 0;
}
