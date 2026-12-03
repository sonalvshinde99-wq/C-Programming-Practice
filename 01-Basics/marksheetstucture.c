#include <stdio.h>

struct marksheet
{
    char name[30];
    int Roll_No;
    int Eng;
    int Hindi;
    int Maths;
};

int main()
{
    struct marksheet stu1;
    int total;

    printf("Enter student name: ");
    scanf("%29s", stu1.name);

    printf("Enter Roll Number: ");
    scanf("%d", &stu1.Roll_No);

    printf("Enter English marks: ");
    scanf("%d", &stu1.Eng);

    printf("Enter Hindi marks: ");
    scanf("%d", &stu1.Hindi);

    printf("Enter Maths marks: ");
    scanf("%d", &stu1.Maths);

    total = stu1.Eng + stu1.Hindi + stu1.Maths;

    printf("\n----- STUDENT MARKSHEET -----\n");
    printf("Name         : %s\n", stu1.name);
    printf("Roll Number  : %d\n", stu1.Roll_No);
    printf("English      : %d\n", stu1.Eng);
    printf("Hindi        : %d\n", stu1.Hindi);
    printf("Maths        : %d\n", stu1.Maths);
    printf("Total Marks  : %d/300\n", total);
    printf("Percentage   : %.2f%%\n", total / 3.0);

    return 0;
}
