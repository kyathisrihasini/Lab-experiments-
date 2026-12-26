#include<stdio.h>
void main()
{
    char s[100];
    int i, l = 0;
    printf("Enter a string: ");
    scanf("%s", s);
    for (i = 0; s[i] != '\0'; i++)
    {
        l++;
    }
    printf("Length of string = %d\n", l);
}

