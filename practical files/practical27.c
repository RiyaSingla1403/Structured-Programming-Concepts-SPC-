
#include <stdio.h>

struct Distance
{
    int meter;
    int cm;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (meter cm): ");
    scanf("%d %d", &d1.meter, &d1.cm);

    printf("Enter second distance (meter cm): ");
    scanf("%d %d", &d2.meter, &d2.cm);

    sum.cm = d1.cm + d2.cm;
    sum.meter = d1.meter + d2.meter;

    if(sum.cm >= 100)
    {
        sum.meter += sum.cm / 100;
        sum.cm = sum.cm % 100;
    }

    printf("Total Distance = %d meters %d cm",
           sum.meter, sum.cm);

    return 0;
}
