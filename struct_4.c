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
	struct student s;
	int i;
	s.total=0;
	printf("Enter name: ");
	scanf("%s",s.name);
	printf("\nEnter roll: ");
	scanf("%d",&s.roll);
	printf("\nEnter marks: ");
	for(i=0;i<5;i++)
		scanf("%d",&s.marks[i]);
	for(i=0;i<5;i++)
		s.total+=s.marks[i];
	s.per=(s.total/500.0) * 100;
	printf("\nName: %s\nRoll no: %d\nTotal marks: %d\nPercentage: %.2f",s.name,s.roll,s.total,s.per);
}
