#include<stdio.h>
int lcm(int a,int b,int m)
{
    if(m%a==0 && m%b==0)
        return m;
    return lcm(a,b,m+1);
}
void main()
{
    int a,b,l;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    if(a>b)
        l=lcm(a,b,a);
    else
        l=lcm(a,b,b);
    printf("LCM of %d and %d is %d\n",a,b,l);
}

