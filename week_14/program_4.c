#include<stdio.h>
union Data
{
  int i;
  char c;
  float f;
};
void main()
{
  union Data d;
  printf("Enter an integer: ");
  scanf("%d",&d.i);
  printf("After storing integer: i=%d c=%c f=%.2f\n",d.i,d.c,d.f);
  printf("Enter a character: ");
  scanf(" %c",&d.c);
  printf("After storing character: i=%d c=%c f=%.2f\n",d.i,d.c,d.f);
  printf("Enter a float: ");
  scanf("%f",&d.f);
  printf("After storing float: i=%d c=%c f=%.2f\n",d.i,d.c,d.f);
  printf("All members of a union share the same memory, so only the last value written stays correct.\n");
}

