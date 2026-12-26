#include<stdio.h>
void main()
{
int r, c, i, j;
int a[10][10], b[10][10], s[10][10];
printf("Enter rows and columns: ");
scanf("%d %d", &r, &c);
printf("Enter first matrix:\n");
for(i = 0; i < r; i++)
{ 
for(j = 0; j < c; j++)
{
scanf("%d", &a[i][j]);
}
}
printf("Enter second matrix:\n");
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
scanf("%d", &b[i][j]);
}
}
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
s[i][j] = a[i][j] + b[i][j];
}
}
printf("Sum of matrices:\n");
for(i = 0; i < r; i++)
{
for(j = 0; j < c; j++)
{
printf("%d ", s[i][j]);
}
printf("\n");
}
}

