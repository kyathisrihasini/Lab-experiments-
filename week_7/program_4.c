#include<stdio.h>
float add(float a, float b)
{
return a + b;
}
float sub(float a, float b)
{
return a - b;
}
float mul(float a, float b)
{
return a * b;
}
float div(float a, float b)
{
return a / b;
}
void main()
{
float a, b, r;
int ch;
do
{
printf("\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\n");
printf("Enter your choice: ");
scanf("%d", &ch);
if(ch >= 1 && ch <= 4)
{
printf("Enter two numbers: ");
scanf("%f %f", &a, &b);
}
switch(ch)
{
case 1:
r = add(a, b);
printf("Result = %.2f\n", r);
break;
case 2:
r = sub(a, b);
printf("Result = %.2f\n", r);
break;
case 3:
r = mul(a, b);
printf("Result = %.2f\n", r);
break;
case 4:
if(b == 0)
printf("Division by zero is not possible\n");
else
{
r = div(a, b);
printf("Result = %.2f\n", r);
}
break;
case 5:
printf("Exit\n");
break;
default:
printf("Invalid choice\n");
}
} while(ch != 5);
}

