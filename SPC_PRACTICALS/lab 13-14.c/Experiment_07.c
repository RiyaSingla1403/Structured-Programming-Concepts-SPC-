/* Experiment 7 : Operators */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two integers : ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n", a, b, a+b, a, b, a-b, a, b, a*b);
    printf("%d / %d = %d\n%d %% %d = %d\n", a, b, a/b, a, b, a%b);

    printf("\n--- Relational ---\n");
    printf("a > b  : %d\na < b  : %d\na == b : %d\na != b : %d\n", a>b, a<b, a==b, a!=b);

    printf("\n--- Logical ---\n");
    printf("(a>0 && b>0) : %d\n(a>0 || b<0) : %d\n!(a>b)       : %d\n", (a>0&&b>0), (a>0||b<0), !(a>b));

    printf("\n--- Assignment ---\n");
    int c = a;
    c += 5;  printf("c += 5  -> %d\n", c);
    c -= 3;  printf("c -= 3  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 4;  printf("c /= 4  -> %d\n", c);
    c %= 3;  printf("c %%= 3  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 5, y = 5;
    printf("x++ gives %d\n", x++);
    printf("   x is now %d\n", x);
    printf("++y gives %d\n", ++y);
    printf("   y is now %d\n", y);
    printf("x-- gives %d\n", x--);
    printf("--y gives %d\n", --y);
    printf("   x = %d, y = %d\n", x, y);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\n", a&b, a|b, a^b, ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a<<1, a>>1);
    return 0;
}
