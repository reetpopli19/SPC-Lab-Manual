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
    printf("\n a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("\nLogical AND = %d\n", (a > 5 && b < 10));
    printf("Logical OR = %d\n", (a < 5 || b < 10));
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operators
    a += 5;
    printf("\nAfter a += 5, a = %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment, a = %d\n", a);
    a--;
    printf("After decrement, a = %d\n", a);

    // Bitwise operators
    printf("\nBitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);
    printf("Left Shift = %d\n", 10 << 1);
    printf("Right Shift = %d\n", 10 >> 1);

    return 0;
}
