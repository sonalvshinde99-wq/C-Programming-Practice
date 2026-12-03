
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[10] = "madam";
    char s2[10];

    strcpy(s2, s1);
    strrev(s2);

    if (strcmp(s1, s2) == 0)
        printf("%s is palindrome", s1);
    else
        printf("%s is not palindrome", s1);

    return 0;
}

