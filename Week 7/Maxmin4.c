#include <stdio.h>
int maximum(int,int,int);
int minimum(int,int,int);
int main()
{
int a,b,c,max,min;
printf("Enter three numbers: ");
scanf("%d%d%d",&a,&b,&c);
max=maximum(a,b,c);
min=minimum(a,b,c);
printf("Maximum = %d\n",max);
printf("Minimum = %d\n",min);
return 0;
}
int maximum(int x,int y,int z)
{
if(x>y && x>z)
return x;
else if(y>z)
return y;
else
return z;
}
int minimum(int x,int y,int z)
{
if(x<y && x<z)
return x;
else if(y<z)
return y;
else
return z;
}
