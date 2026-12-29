#include<stdio.h>
#include<stdlib.h>
struct student
{
int roll;
char name[50];
float marks;
};
int main()
{
struct student *s;
int n,i;
printf("Enter number of students:");
scanf("%d",&n);
s=(struct student*)calloc(n,sizeof(struct student));
for(i=0;i<n;i++)
{
printf("Enter roll number,name and marks:");
scanf("%d%s%f",&s[i].roll,s[i].name,&s[i].marks);
}
printf("Failed students list:\n");
for(i=0;i<n;i++)
{
if(s[i].marks<40)
printf("%d %s %.2f\n",s[i].roll,s[i].name,s[i].marks);
}
free(s);
return 0;
}
