#include<stdio.h>
void main()
{
char s1[50], s2[50];
char *p, *q;
printf("Enter a string: ");
scanf("%s", s1); 
p = s1;
q = s2;
while(*p != '\0')
{
*q = *p;
p++;
q++;
}
*q = '\0';
printf("Copied string: %s\n", s2);
}

