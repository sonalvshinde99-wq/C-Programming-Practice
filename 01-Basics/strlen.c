
#include <stdio.h>
#include <string.h>

int main()
{
    char str[50];

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Length of string = %lu", strlen(str));

    return 0;
}

