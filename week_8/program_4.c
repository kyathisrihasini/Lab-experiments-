#include<stdio.h>
int sum(int n)
{
    if(n==0)
        return 0;
    return n+sum(n-1);
}
void main()
{
    int n,s;
    printf("Enter a number: ");
    scanf("%d",&n);
    s=sum(n);
    printf("Sum of series from 1 to %d is %d\n",n,s);
}

