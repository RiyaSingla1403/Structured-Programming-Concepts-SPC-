/* Experiment 23 : Find all duplicates in an array */
#include <stdio.h>

int main(void)
{
    int a[100], visited[100] = {0};
    int n, i, j, count, found = 0;

    printf("Enter size of array : ");
    scanf("%d", &n);
    printf("Enter %d elements : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\nDuplicate elements :\n");
    for (i = 0; i < n; i++) {
        if (visited[i])
            continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) {
            printf("%d occurs %d times\n", a[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicate elements found\n");
    return 0;
}
