#include<stdio.h>
struct student
{
char name[50];
int marks[5],total;
float avg;
};
int main()
{
struct student s[5];
int i,j;
for(i=0;i<5;i++)
{
printf("Enter student name:");
scanf("%s",s[i].name);
s[i].total=0;
printf("Enter 5 subject marks:");
for(j=0;j<5;j++)
{
scanf("%d",&s[i].marks[j]);
s[i].total=s[i].total+s[i].marks[j];
}
s[i].avg=s[i].total/5.0;
}
printf("Student Details:\n");
for(i=0;i<5;i++)
{
printf("Name:%s\n",s[i].name);
printf("Total=%d\n",s[i].total);
printf("Average=%.2f\n",s[i].avg);
}
return 0;
}
