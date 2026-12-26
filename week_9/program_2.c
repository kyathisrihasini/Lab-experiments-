#include<stdio.h>
void main()
{
    int a[100],n,i,key,pos;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter %d numbers: ",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("Enter the element to search: ");
    scanf("%d",&key);
    pos=-1;
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            pos=i+1;
            break;
        }
    }
    if(pos==-1)
        printf("Element %d not found\n",key);
    else
        printf("Element %d found at position %d\n",key,pos);
}

