#include<stdio.h>
int main()
{
    char a[100],*p;
    int l=0,u=0,d=0,o=0;
    printf("Enter a string:");
    scanf(" %99[^\n]",a);
    p=a;
    while(*p!='\0')
    {
        if(*p>='a'&&*p<='z')
            l++;
        else if(*p>='A'&&*p<='Z')
            u++;
        else if(*p>='0'&&*p<='9')
            d++;
        else
            o++;
        p++;
    }
    printf("Lowercase=%d\nUppercase=%d\n",l,u);
    printf("Digits=%d\nOthers=%d",d,o);
    return 0;
}Dam
