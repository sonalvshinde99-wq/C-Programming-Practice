
#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;

    for(i = 0; i < n; i++)
    {
        sum = sum + *(p + i);
    }

    printf("Addition of array elements = %d", sum);

    return 0;
}
