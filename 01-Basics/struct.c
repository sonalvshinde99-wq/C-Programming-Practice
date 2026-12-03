#include <stdio.h>

struct student 
{
	int roll;
	char name[80];
	float cgpa;
};

int main()
{
	
	struct student s1;
	
	printf("enter ur roll,cgpa,name\n");
	
	scanf("%d",&s1,roll);
	scanf("%d",&s1,cgpa);
	scanf("%d",&s1,name);
	printf("roll=%d\ncgpa=%f\nname=%s\n",s1.roll,s1.cgpa,s1.name);
	return 0;
	}
