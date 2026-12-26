#include<stdio.h>
void main()
{
  int n,original,reversed=0,remainder;
printf("enter any number");
scanf("%d",&n);
original=n;
while(n>0)
{
remainder=n%10;
reversed=reversed*10+remainder;
n=n/10;
}
if(original==reversed)
{
printf("it is a palindrome");
}
else
{
printf("it is not a palindrome");
}
}

