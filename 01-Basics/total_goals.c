
#include <stdio.h>

int main()
{
    int goals[10], n, i, total = 0;

    printf("Enter number of matches: ");
    scanf("%d", &n);

    printf("Enter goals scored in each match:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &goals[i]);
        total = total + goals[i];
    }

    printf("Total goals scored by player = %d", total);

    return 0;
}
