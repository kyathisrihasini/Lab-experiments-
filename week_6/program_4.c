#include<stdio.h>
void main()
{
  int n=1,rows,i,j,space;
printf("enter number of rows");
scanf("%d",&rows);
for(i=0;i<=rows;i++)
{
for(space=1;space<=rows-1;++space){
printf(" ");
}
for(j=1;j<=i;++j){
printf("%3d",n);
++n;
}
printf("\n");
}
}

