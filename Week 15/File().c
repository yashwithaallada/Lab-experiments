#include<stdio.h>
int main()
{
FILE *fp;
char str[100];
fp=fopen("file.txt","w");
printf("Enter text:");
fgets(str,100,stdin);
fprintf(fp,"%s",str);
fclose(fp);
fp=fopen("file.txt","r");
printf("File contents:\n");
while(fgets(str,100,fp)!=NULL)
printf("%s",str);
fclose(fp);
return 0;
}
