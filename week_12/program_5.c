#include<stdio.h>
void main()
{
    char s1[100], s2[100], s3[200];
    int i, j;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    for (i = 0; s1[i] != '\0'; i++)
    {
        s3[i] = s1[i];
    }
    for (j = 0; s2[j] != '\0'; j++)
    {
        s3[i + j] = s2[j];
    }
    s3[i + j] = '\0';
    printf("Concatenated string = %s\n", s3);
}

