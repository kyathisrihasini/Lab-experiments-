#include<stdio.h>
void main()
{
  FILE *fp;
  char ch;
  int lines=0,words=0,chars=0,inword=0;
  fp=fopen("input.txt","r");
  if(fp==NULL)
  {
    fp=fopen("input.txt","w");
    fprintf(fp,"Hello C File\nThis is sample text.\n");
    fclose(fp);
    fp=fopen("input.txt","r");
  }
  while((ch=fgetc(fp))!=EOF)
  {
    chars++;
    if(ch=='\n')
    {
      lines++;
    }
    if(ch==' '||ch=='\n'||ch=='\t')
    {
      inword=0;
    }
    else if(inword==0)
    {
      inword=1;
      words++;
    }
  }
  fclose(fp);
  printf("Lines: %d\n",lines);
  printf("Words: %d\n",words);
  printf("Characters: %d\n",chars);
}

