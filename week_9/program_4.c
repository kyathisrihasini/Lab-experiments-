#include<stdio.h>
#include<string.h>
void main()
{
    char b[50],one[50],two[50];
    int i,n,carry;
    printf("Enter a binary number: ");
    scanf("%s",b);
    n=strlen(b);
    for(i=0;i<n;i++)
    {
        if(b[i]=='0')
            one[i]='1';
        else
            one[i]='0';
    }
    one[n]='\0';
    for(i=0;i<n;i++)
        two[i]=one[i];
    two[n]='\0';
    carry=1;
    for(i=n-1;i>=0;i--)
    {
        if(two[i]=='1' && carry==1)
        {
            two[i]='0';
            carry=1;
        }
        else if(two[i]=='0' && carry==1)
        {
            two[i]='1';
            carry=0;
        }
    }
    printf("1's complement is %s\n",one);
    printf("2's complement is %s\n",two);
}

