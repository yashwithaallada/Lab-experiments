#include <stdio.h>
int add(int,int);
int sub(int,int);
int mul(int,int);
int mod(int,int);
float div(int,int);
int main()
{
int a,b,result,choice;
float result1;
do
{
printf("\n--- MENU DRIVEN CALCULATOR ---\n");
printf("1.Addition\n");
printf("2.Subtraction\n");
printf("3.Multiplication\n");
printf("4.Division\n");
printf("5.Modulus\n");
printf("6.Exit\n");
printf("Enter choice: ");
scanf("%d",&choice);
if(choice>=1 && choice<=5)
{
printf("Enter two numbers: ");
scanf("%d%d",&a,&b);
}
switch(choice)
{
case 1:
result=add(a,b);
printf("Addition = %d\n",result);
break;
case 2:
result=sub(a,b);
printf("Subtraction = %d\n",result);
break;
case 3:
result=mul(a,b);
printf("Multiplication = %d\n",result);
break;
case 4:
if(b!=0)
{
result1=div(a,b);
printf("Division = %.2f\n",result1);
}
else
printf("Division by zero is not possible");
break;
case 5:
if(b!=0)
{
result=mod(a,b);
printf("Modulus = %d\n",result);
}
else
printf("Modulus by zero is not allowed");
break;
case 6:
printf("Exiting calculator");
break;
default:
printf("Invalid choice");
}
}
while(choice!=6);
return 0;
}
int add(int x,int y)
{
return x+y;
}
int sub(int x,int y)
{
return x-y;
}
int mul(int x,int y)
{
return x*y;
}
float div(int x,int y)
{
return (float)x/y;
}
int mod(int x,int y)
{
return x%y;
}
