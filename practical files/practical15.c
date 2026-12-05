
#include <stdio.h>

int main()
{
    char ch;
    scanf("%c", &ch);

    switch(ch)
    {
        case 'a': case 'e': case 'i':
        case 'o': case 'u':
        case 'A': case 'E': case 'I':
        case 'O': case 'U':
            printf("Vowel");
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("Consonant");
            else if (ch >= '0' && ch <= '9')
                printf("Number");
            else
                printf("Special Symbol");
    }

    return 0;
}
