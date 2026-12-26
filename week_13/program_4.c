#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *a, i;
    a = (int *)malloc(3 * sizeof(int));
    printf("Enter 3 numbers:\n");
    for (i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Array before realloc: ");
    for (i = 0; i < 3; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    a = (int *)realloc(a, 5 * sizeof(int));
    printf("Enter 2 more numbers:\n");
    for (i = 3; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Array after realloc: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    free(a);
}

