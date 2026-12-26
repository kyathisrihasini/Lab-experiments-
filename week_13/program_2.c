#include<stdio.h>
#include<stdlib.h>
struct student
{
    char name[50];
    int marks;
};
void main()
{
    struct student *s;
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    s = (struct student *)calloc(n, sizeof(struct student));
    for (i = 0; i < n; i++)
    {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%s %d", s[i].name, &s[i].marks);
    }
    printf("Failed students list:\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks < 40)
        {
            printf("%s %d\n", s[i].name, s[i].marks);
        }
    }
    free(s);
}

