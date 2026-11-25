#include<stdio.h>

struct book
{
	int bookid;
	char name[30];
	float price;
	int pages;
};

int main()
{
	struct book b1={201,"Bahubali",250.5,150};
//	b1.bookid=201;
//	b1.price=250.5;
//	b1.pages=150;
	printf("Book-ID: %d\nName: %s\nPrice: %.2f\nPages: %d",b1.bookid,b1.name,b1.price,b1.pages);
}
