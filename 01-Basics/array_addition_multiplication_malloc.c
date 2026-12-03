
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, n;

    printf("How many elements do you need?\n");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size");
        return 1;
    }

    int *p1 = malloc(sizeof(int) * n);
    int *p2 = malloc(sizeof(int) * n);
    int *p3 = malloc(sizeof(int) * n);
    int *p4 = malloc(sizeof(int) * n);

    if (p1 == NULL || p2 == NULL || p3 == NULL || p4 == NULL)
    {
        printf("Memory allocation failed");

        free(p1);
        free(p2);
        free(p3);
        free(p4);

        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter the value of a[%d]: ", i);
        scanf("%d", p1 + i);
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter the value of b[%d]: ", i);
        scanf("%d", p2 + i);
    }

    for (i = 0; i < n; i++)
    {
        *(p3 + i) = *(p1 + i) + *(p2 + i);
    }

    for (i = 0; i < n; i++)
    {
        *(p4 + i) = *(p1 + i) * *(p2 + i);
    }

    printf("\nValue of array A\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p1 + i));
    }

    printf("\nValue of array B\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p2 + i));
    }

    printf("\nValue of array C (A + B):\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p3 + i));
    }

    printf("\nValue of array D (A * B):\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", *(p4 + i));
    }

    free(p1);
    free(p2);
    free(p3);
    free(p4);

    return 0;
}
