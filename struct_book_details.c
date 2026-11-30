#include<stdio.h>
struct book
{
	char title[50];
	int book_no;
	float price;
};
int main()
{
	int n,i;
	printf("Enter no of Books N: ");
	scanf("%d",&n);
	struct book b[n];
	printf("\n");
	for(i=0;i<n;i++)
	{
		printf("\nEnter name: ");
		scanf(" ");
		fgets(b[i].title,sizeof(b[i].title),stdin);
		printf("\nEnter book num: ");
		scanf("%d",&b[i].book_no);
		printf("\nEnter price: ");
		scanf("%f",&b[i].price);
	}
	for(i=0;i<n;i++)
	{
		printf("\nTitle: %s\nBook no: %d\nBook Price: %.2f",b[i].title,b[i].book_no,b[i].price);
	}
}
