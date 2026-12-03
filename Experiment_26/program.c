#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll number, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll No\tName\t\tMarks\n");
    printf("-----------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%d\t%-10s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);

    return 0;
}
