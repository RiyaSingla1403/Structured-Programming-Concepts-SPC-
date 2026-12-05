
#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("Logical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operator
    a += 2;
    printf("a after += 2: %d\n", a);

    // Increment and decrement
    a++;
    printf("Increment = %d\n", a);
    b--;
    printf("Decrement = %d\n", b);

    // Bitwise operators
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}
