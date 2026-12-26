#include<stdio.h>
#include<stdlib.h> 
void main()
{
int *p;
p = (int *)malloc(sizeof(int));
*p = 10;
printf("Value before free: %d\n", *p);
free(p);
printf("Pointer is dangling after free: it still points to freed memory\n");
printf("Do not use the pointer now, it is a dangling pointer\n");
p = NULL;
printf("Pointer set to NULL after showing dangling pointer\n");
}

