#include<stdio.h>
void main()
{
char s[100];
char *p;
int l = 0, u = 0, d = 0, o = 0;
printf("Enter a string: "); 
scanf("%s", s);
p = s;
while(*p != '\0')
{
if(*p >= 'a' && *p <= 'z')
{
l++;
}
else if(*p >= 'A' && *p <= 'Z')
{
u++;
}
else if(*p >= '0' && *p <= '9')
{
d++;
}
else
{
o++;
}
p++;
}
printf("Lowercase letters: %d\n", l);
printf("Uppercase letters: %d\n", u);
printf("Digits: %d\n", d);
printf("Other characters: %d\n", o);
}
