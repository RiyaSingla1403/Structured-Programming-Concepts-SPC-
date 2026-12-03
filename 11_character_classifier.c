#include <stdio.h>

int main(void) {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        printf("UPPER CASE\n");
    else if (ch >= 'a' && ch <= 'z')
        printf("LOWER CASE\n");
    else if (ch >= '0' && ch <= '9')
        printf("DIGIT\n");
    else
        printf("SPECIAL SYMBOL\n");

    return 0;
}
