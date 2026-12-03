#include <stdio.h>

struct Employee
{
    int id;
    char name[20];          /* array within structure */
    float salary[3];        /* array within structure: salary of 3 months */
};

int main()
{
    struct Employee emp[5]; /* array of structure */
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id and name of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("Enter salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\nID\tName\t\tTotal Salary (3 months)\n");
    printf("------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + emp[i].salary[j];
        printf("%d\t%-10s\t%.2f\n", emp[i].id, emp[i].name, total);
    }

    return 0;
}
