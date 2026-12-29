#include<stdio.h>
#include<string.h>
int main()
{
    char a[100],temp;
    int i,n;
    printf("Enter a string:");
    scanf("%99s",a);
    n=strlen(a);
    for(i=0;i<n/2;i++)
    {
        temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
    printf("Reversed string=%s",a);
    return 0;
}
