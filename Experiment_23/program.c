#include <stdio.h>

int main()
{
    int arr[50], n, i, j, k, found = 0, alreadyPrinted;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++)
    {
        alreadyPrinted = 0;
        for (k = 0; k < i; k++)         /* skip if this value was already checked */
            if (arr[k] == arr[i])
                alreadyPrinted = 1;

        if (alreadyPrinted)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (found == 0)
        printf("No duplicates found");
    printf("\n");

    return 0;
}
