#include <stdio.h>

int globalVar = 100;           /* defined here, shared by all functions */

void counter()
{
    auto int a = 0;            /* auto: new variable on every call */
    static int s = 0;          /* static: keeps its value between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

void showExtern()
{
    extern int globalVar;      /* extern: uses the variable defined above */
    globalVar = globalVar + 50;
    printf("extern globalVar = %d\n", globalVar);
}

int main()
{
    register int i, sum = 0;   /* register: stored in CPU register if possible */

    printf("--- auto and static ---\n");
    counter();
    counter();
    counter();

    printf("--- extern ---\n");
    showExtern();
    printf("globalVar in main = %d\n", globalVar);

    printf("--- register ---\n");
    for (i = 1; i <= 5; i++)
        sum = sum + i;
    printf("Sum of 1 to 5 = %d\n", sum);

    return 0;
}
