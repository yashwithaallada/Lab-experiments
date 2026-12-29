#include<stdio.h>
int main()
{
    char a[100],temp;
    int i=0,n=0;
    printf("Enter a string:");
    scanf("%99s",a);
    while(a[n]!='\0')
        n++;
    for(i=0;i<n/2;i++)
    {
        temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
    printf("Reversed string=%s",a);
    return 0;
}
