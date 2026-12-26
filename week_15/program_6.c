#include<stdio.h>
void main()
{
  FILE *fp;
  char fname[30],ch;
  int n,i;
  long size;
  printf("Enter file name: ");
  scanf("%s",fname);
  printf("Enter number of characters: ");
  scanf("%d",&n);
  fp=fopen(fname,"r");
  if(fp==NULL)
  {
    fp=fopen(fname,"w");
    fprintf(fp,"Hello C File, this is sample text for testing.\n");
    fclose(fp);
    fp=fopen(fname,"r");
  }
  fseek(fp,0,SEEK_END);
  size=ftell(fp);
  if(n>size)
  {
    n=size;
  }
  fseek(fp,-n,SEEK_END);
  printf("Last %d characters:\n",n);
  for(i=0;i<n;i++)
  {
    ch=fgetc(fp);
    printf("%c",ch);
  }
  printf("\n");
  fclose(fp);
}

