/* Experiment 30 : Menu-driven program using string functions */
#include <stdio.h>
#include <string.h>

void reverse(char s[])                 /* manual strrev() */
{
    int i = 0, j = (int)strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];  s[i] = s[j];  s[j] = t;
        i++; j--;
    }
}

int main(void)
{
    char s1[100], s2[100];
    int  choice, r;

    do {
        printf("\n======== STRING FUNCTIONS MENU ========\n");
        printf("1. strlen  (length of a string)\n");
        printf("2. strcpy  (copy a string)\n");
        printf("3. strcat  (concatenate two strings)\n");
        printf("4. strcmp  (compare two strings)\n");
        printf("5. strrev  (reverse a string)\n");
        printf("6. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string : ");  scanf("%99s", s1);
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                printf("Enter source string : ");  scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 3:
                printf("Enter two strings : ");  scanf("%49s %49s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 4:
                printf("Enter two strings : ");  scanf("%99s %99s", s1, s2);
                r = strcmp(s1, s2);
                if (r == 0)      printf("Both strings are equal\n");
                else if (r < 0)  printf("\"%s\" comes before \"%s\" (strcmp = %d)\n", s1, s2, r);
                else             printf("\"%s\" comes after \"%s\" (strcmp = %d)\n", s1, s2, r);
                break;
            case 5:
                printf("Enter a string : ");  scanf("%99s", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting program. Thank you!\n");
                break;
            default:
                printf("Invalid choice, try again.\n");
        }
    } while (choice != 6);
    return 0;
}
