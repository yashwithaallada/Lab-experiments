#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    int i,n;
    printf("Enter binary number:");
    scanf("%99s",a);
    n=strlen(a);
    for(i=n-1;i>=0;i--)
    {
        if(a[i]=='1')
            break;
    }
    for(i=i-1;i>=0;i--)
    {
        if(a[i]=='0')
            a[i]='1';
        else
            a[i]='0';
    }
    printf("2's complement=%s",a);
    return 0;
}
