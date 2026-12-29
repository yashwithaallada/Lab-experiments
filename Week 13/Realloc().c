#include<stdio.h>
#include<stdlib.h>
int main()
{
int *a,n,i,newn;
printf("Enter size:");
scanf("%d",&n);
a=(int*)malloc(n*sizeof(int));
printf("Enter elements:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("Enter new size:");
scanf("%d",&newn);
a=(int*)realloc(a,newn*sizeof(int));
printf("Array elements:");
for(i=0;i<n;i++)
printf("%d ",a[i]);
free(a);
return 0;
}
