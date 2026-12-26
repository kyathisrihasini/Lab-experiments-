#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *a, n, i, s = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        s = s + a[i];
    }
    printf("Sum = %d\n", s);
    free(a);
}

