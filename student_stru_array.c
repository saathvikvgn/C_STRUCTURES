#include<stdio.h>
struct student
{
	char name[50];
	int roll;
	int marks[5];
	int total;
	float per;
};
int main()
{
	struct student s[5];
	int i,j;
	for(i=0;i<5;i++)
	{
		printf("Enter name: ");
		scanf("%s",s[i].name);
		printf("\nEnter roll: ");
		scanf("%d",&s[i].roll);
		printf("\nEnter marks: ");
		for(j=0;j<5;j++)
			scanf("%d",&s[i].marks[j]);
	}
	for(i=0;i<5;i++)
	{
		s[i].total=0;
		for(j=0;j<5;j++)
		{
			s[i].total+=s[i].marks[j];
			
		}
		s[i].per=(s[i].total/500.0) * 100;
		
	}
	for(i=0;i<5;i++)
		printf("\nName: %s\nRoll no: %d\nTotal marks: %d\nPercentage: %.2f\n",s[i].name,s[i].roll,s[i].total,s[i].per);
}
