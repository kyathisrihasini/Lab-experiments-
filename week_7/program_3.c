#include<stdio.h>
#define PI 3.14159
#define AREA_CIRCLE(r) (PI * (r) * (r))
#define PERI_RECT(l, b) (2 * ((l) + (b)))
void main()
{
float r, l, b, a, p;
printf("Enter radius of circle: ");
scanf("%f", &r);
printf("Enter length and breadth of rectangle: ");
scanf("%f %f", &l, &b);
a = AREA_CIRCLE(r);
p = PERI_RECT(l, b);
printf("Area of circle = %.2f\n", a);
printf("Perimeter of rectangle = %.2f\n", p);
}

