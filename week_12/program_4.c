#include<stdio.h>
#include<string.h>
void main()
{
    char s1[100], s2[100];
    int r;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    r = strcmp(s1, s2);
    if (r == 0)
    {
        printf("Both strings are equal\n");
    }
    else if (r > 0)
    {
        printf("First string is greater\n");
    }
    else
    {
        printf("First string is smaller\n");
    }
}

