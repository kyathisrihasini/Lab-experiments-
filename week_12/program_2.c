#include<stdio.h>
#include<string.h>
void main()
{
    char s1[100], s2[100];
    printf("Enter a string: ");
    scanf("%s", s1);
    strcpy(s2, s1);
    printf("Original string = %s\n", s1);
    printf("Copied string = %s\n", s2);
}

