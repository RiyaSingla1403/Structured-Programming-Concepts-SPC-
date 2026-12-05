
#include <stdio.h>

int x = 100;  // Global variable

void show()
{
    static int a = 1;

    a++;
    printf("Static variable: %d\n", a);
}

int main()
{
    auto int num = 10;
    register int i = 20;
    extern int x;

    printf("Auto variable: %d\n", num);
    printf("Register variable: %d\n", i);
    printf("Extern variable: %d\n", x);

    show();
    show();

    return 0;
}
