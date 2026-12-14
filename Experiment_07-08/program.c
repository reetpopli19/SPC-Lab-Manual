#include <stdio.h>

int main()
{
    char name[50];
    int age, m1, m2, m3;

    // Accept student details
    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    // Display student details
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1: %d\n", m1);
    printf("Subject 2: %d\n", m2);
    printf("Subject 3: %d\n", m3);

    return 0;
}
