/* Experiment 26 : Structure for student details */
#include <stdio.h>

struct Student {
    int   roll;
    char  name[30];
    char  course[10];
    float marks;
};

int main(void)
{
    struct Student s[20];
    int n, i, top = 0;

    printf("Enter number of students : ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number : ");  scanf("%d",  &s[i].roll);
        printf("Name        : ");  scanf("%29s", s[i].name);
        printf("Course      : ");  scanf("%9s",  s[i].course);
        printf("Marks       : ");  scanf("%f",  &s[i].marks);
        if (s[i].marks > s[top].marks)
            top = i;
    }

    printf("\n%-6s %-12s %-8s %-6s\n", "Roll", "Name", "Course", "Marks");
    printf("-----------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-6d %-12s %-8s %-6.1f\n", s[i].roll, s[i].name, s[i].course, s[i].marks);

    printf("\nTopper : %s with %.1f marks\n", s[top].name, s[top].marks);
    return 0;
}
