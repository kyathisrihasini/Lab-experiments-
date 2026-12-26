#include<stdio.h>
float max(float a, float b, float c)
{
float m;
m = a;
if(b > m)
m = b;
if(c > m)
m = c;
return m;
}
float min(float a, float b, float c)
{
float m;
m = a;
if(b < m)
m = b;
if(c < m)
m = c;
return m;
}
void main()
{
float a, b, c, mx, mn;
printf("Enter three numbers: ");
scanf("%f %f %f", &a, &b, &c);
mx = max(a, b, c);
mn = min(a, b, c);
printf("Maximum = %.2f\n", mx);
printf("Minimum = %.2f\n", mn);
}

