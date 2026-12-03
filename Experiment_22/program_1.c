#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, max, min;
    float average;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    max = min = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }

    average = (float) total / 5;

    printf("Total marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", max);
    printf("Lowest marks  = %d\n", min);

    return 0;
}
