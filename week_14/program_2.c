#include<stdio.h>
struct Student
{
  char name[20];
  int roll;
  int marks;
};
void main()
{
  struct Student s1,s2;
  printf("Enter name: ");
  scanf("%s",s1.name);
  printf("Enter roll number: ");
  scanf("%d",&s1.roll);
  printf("Enter marks: ");
  scanf("%d",&s1.marks);
  s2=s1;
  printf("\nFirst student:\n");
  printf("Name: %s\n",s1.name);
  printf("Roll: %d\n",s1.roll);
  printf("Marks: %d\n",s1.marks);
  printf("\nCopied student:\n");
  printf("Name: %s\n",s2.name);
  printf("Roll: %d\n",s2.roll);
  printf("Marks: %d\n",s2.marks);
}

