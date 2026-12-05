
#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int choice, i, len = 0;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    printf("\n1. Find Length");
    printf("\n2. Copy String");
    printf("\n3. Concatenate Strings");
    printf("\n4. Compare Strings");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            for(i = 0; str1[i] != '\0'; i++)
                len++;
            printf("Length = %d", len);
            break;

        case 2:
            for(i = 0; str1[i] != '\0'; i++)
                str2[i] = str1[i];
            str2[i] = '\0';
            printf("Copied String = %s", str2);
            break;

        case 3:
            for(i = 0; str2[i] != '\0'; i++)
                ;
            for(int j = 0; str1[j] != '\0'; j++)
                str2[i++] = str1[j];
            str2[i] = '\0';
            printf("Concatenated String = %s", str2);
            break;

        case 4:
            i = 0;
            while(str1[i] == str2[i] && str1[i] != '\0')
                i++;

            if(str1[i] == str2[i])
                printf("Strings are Equal");
            else
                printf("Strings are Not Equal");
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
