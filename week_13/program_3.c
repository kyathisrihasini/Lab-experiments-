#include<stdio.h>
#include<stdlib.h>
int main(int argc, char *argv[])
{
    int i, t = 0;
    if (argc < 3)
    {
        printf("Usage: ./program Name marks1 marks2 marks3\n");
        return 1;
    }
    printf("Name = %s\n", argv[1]);
    printf("Marks = ");
    for (i = 2; i < argc; i++)
    {
        printf("%d ", atoi(argv[i]));
        t = t + atoi(argv[i]);
    }
    printf("\nTotal = %d\n", t);
    return 0;
}

