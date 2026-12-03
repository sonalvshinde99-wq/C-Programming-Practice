#include <stdio.h>
#include <stdlib.h>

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
    struct marksheet stu[3];
    int i, total;
    float per;


    for(i = 0; i < 3; i++)
    {
        printf("\nEnter Student %d Details\n", i + 1);

        printf("Enter Student Name: ");
        scanf("%29s", stu[i].name);

        printf("Enter Roll Number: ");
        scanf("%d", &stu[i].Roll_No);

        printf("Enter English Marks: ");
        scanf("%d", &stu[i].Eng);

        printf("Enter Maths Marks: ");
        scanf("%d", &stu[i].Maths);

        printf("Enter Hindi Marks: ");
        scanf("%d", &stu[i].Hindi);
    }

   
    for(i = 0; i < 3; i++)
    {
        total = stu[i].Eng + stu[i].Maths + stu[i].Hindi;

        per = total / 300.0 * 100;

        printf("\n------- STUDENT MARKSHEET -------\n");

        printf("Name          : %s\n", stu[i].name);
        printf("Roll Number   : %d\n", stu[i].Roll_No);
        printf("English Marks : %d\n", stu[i].Eng);
        printf("Maths Marks   : %d\n", stu[i].Maths);
        printf("Hindi Marks   : %d\n", stu[i].Hindi);

        printf("Total Marks   : %d/300\n", total);
        printf("Percentage    : %.2f%%\n", per);
    }

    return 0;
}
