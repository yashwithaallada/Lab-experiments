#include<stdio.h>
int main()
{
    char a[100];
    int i=0;
    printf("Enter a string:");
    scanf("%99s",a);
    while(a[i]!='\0')
        i++;
    printf("Length=%d",i);
    return 0;
}
