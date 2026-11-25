#include<stdio.h>
struct mobile
{
	char name[30];
	int model;
	float price;
	
};
int main()
{
	struct mobile m1={"Samsung",3,55000.7};
	printf("Name: %s\nModel: %d\nPrice: %.2f",m1.name,m1.model,m1.price);
}
