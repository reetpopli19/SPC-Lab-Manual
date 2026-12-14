#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x = 10.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    printf("\nInteger to Float = %.2f\n", (float)max);
    printf("Float to Integer = %d\n", (int)x);
    printf("Character to Integer = %d\n", (int)ch);

    return 0;
}
