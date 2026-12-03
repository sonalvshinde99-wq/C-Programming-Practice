
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[20] = "Sonal";
    char s2[10] = "Shinde";

    strcat(s1, s2);

    printf("\ns1 = %s", s1);
    printf("\ns2 = %s", s2);

    return 0;
}

