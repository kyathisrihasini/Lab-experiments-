#include<stdio.h>
void main()
{
  FILE *fp1,*fp2;
  char ch;
  fp1=fopen("input.txt","r");
  if(fp1==NULL)
  {
    fp1=fopen("input.txt","w");
    fprintf(fp1,"Hello C File\nThis is sample text.\n");
    fclose(fp1);
    fp1=fopen("input.txt","r");
  }
  fp2=fopen("output.txt","w");
  while((ch=fgetc(fp1))!=EOF)
  {
    fputc(ch,fp2);
  }
  fclose(fp1);
  fclose(fp2);
  printf("File copied successfully.\n");
}

