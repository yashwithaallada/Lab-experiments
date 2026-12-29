#include<stdio.h>
struct book
{
int id;
char title[50],author[50];
float price;
};
int main()
{
struct book b;
printf("Enter book ID:");
scanf("%d",&b.id);
printf("Enter book title:");
scanf("%s",b.title);
printf("Enter author name:");
scanf("%s",b.author);
printf("Enter book price:");
scanf("%f",&b.price);
printf("\nBook Details:\n");
printf("Book ID=%d\n",b.id);
printf("Title=%s\n",b.title);
printf("Author=%s\n",b.author);
printf("Price=%.2f\n",b.price);
return 0;
}
