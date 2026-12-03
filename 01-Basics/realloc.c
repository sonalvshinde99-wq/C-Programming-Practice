
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, new_n, i;

    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
    {
        printf("Memory not allocated");
        return 0;
    }

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    printf("Enter new number of elements: ");
    scanf("%d", &new_n);

    int *temp = (int *)realloc(p, new_n * sizeof(int));

    if(temp == NULL)
    {
        printf("Memory reallocation failed");
        free(p);
        return 0;
    }

    p = temp;

    if(new_n > n)
    {
        printf("Enter additional elements:\n");

        for(i = n; i < new_n; i++)
        {
            scanf("%d", &p[i]);
        }
    }

    printf("Array elements are:\n");

    for(i = 0; i < new_n; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}
