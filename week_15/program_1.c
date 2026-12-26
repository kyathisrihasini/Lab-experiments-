#include<stdio.h>
void main()
{
  FILE *fp;
  char str[100],ch;
  fp=fopen("data.txt","w");
  printf("Enter a line of text: ");
  scanf(" %[^\n]",str);
  fprintf(fp,"%s",str);
  fclose(fp);
  fp=fopen("data.txt","r");
  printf("\nText in file:\n");
  while((ch=fgetc(fp))!=EOF)
  {
    printf("%c",ch);
  }
  printf("\n");
  fclose(fp);
}

