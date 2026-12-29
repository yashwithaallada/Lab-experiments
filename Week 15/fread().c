#include<stdio.h>
int main()
{
FILE *fp;
char str[100];
fp=fopen("file.dat","wb");
printf("Enter text:");
fgets(str,100,stdin);
fwrite(str,sizeof(char),100,fp);
fclose(fp);
fp=fopen("file.dat","rb");
fread(str,sizeof(char),100,fp);
printf("File contents:\n%s",str);
fclose(fp);
return 0;
}
