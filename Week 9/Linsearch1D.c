#include<stdio.h>
int main()
{
    int a[100],n,i,key;
    printf("Enter size of array:");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("Enter element to search:");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
            break;
    }
    if(i<n)
        printf("Element found at position %d",i+1);
    else
        printf("Element not found");
    return 0;
}
