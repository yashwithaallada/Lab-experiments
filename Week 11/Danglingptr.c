#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p;
    p=malloc(sizeof(int));
    if(p==NULL)
        return 1;
    *p=50;
    printf("Value before free=%d\n",*p);
    free(p);
    printf("Pointer is dangling after free\n");
    p=NULL;
    return 0;
}
