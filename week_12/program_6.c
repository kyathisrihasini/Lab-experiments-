#include<stdio.h>
#include<string.h>
void main()
{
    char s[100], r[100];
    int i, j, l;
    printf("Enter a string: ");
    scanf("%s", s);
    l = strlen(s);
    for (i = l - 1, j = 0; i >= 0; i--, j++)
    {
        r[j] = s[i];
    }
    r[j] = '\0';
    printf("Reversed string using manual method = %s\n", r);
    printf("Reversed string using string functions = ");
    for (i = strlen(s) - 1; i >= 0; i--)
    {
        printf("%c", s[i]);
    }
    printf("\n");
}

