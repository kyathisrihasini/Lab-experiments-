#include<stdio.h>
int main(int argc,char *argv[])
{
  FILE *fp1,*fp2,*fp3;
  char ch;
  if(argc!=4)
  {
    printf("Usage: ./program file1 file2 file3\n");
    return 1;
  }
  fp1=fopen(argv[1],"r");
  if(fp1==NULL)
  {
    fp1=fopen(argv[1],"w");
    fprintf(fp1,"This is file one.\n");
    fclose(fp1);
    fp1=fopen(argv[1],"r");
  }
  fp2=fopen(argv[2],"r");
  if(fp2==NULL)
  {
    fp2=fopen(argv[2],"w");
    fprintf(fp2,"This is file two.\n");
    fclose(fp2);
    fp2=fopen(argv[2],"r");
  }
  fp3=fopen(argv[3],"w");
  while((ch=fgetc(fp1))!=EOF)
  {
    fputc(ch,fp3);
  }
  while((ch=fgetc(fp2))!=EOF)
  {
    fputc(ch,fp3);
  }
  fclose(fp1);
  fclose(fp2);
  fclose(fp3);
  printf("Files merged successfully.\n");
  return 0;
}

