#include<stdio.h>
#include<string.h>
void main()
{
  FILE *fp;
  char str[50]="Hello C File";
  char rstr[50];
  fp=fopen("binary.dat","wb");
  fwrite(str,sizeof(char),strlen(str)+1,fp);
  fclose(fp);
  fp=fopen("binary.dat","rb");
  fread(rstr,sizeof(char),sizeof(rstr),fp);
  fclose(fp);
  printf("Text read from binary file: %s\n",rstr);
}

