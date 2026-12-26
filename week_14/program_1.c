#include<stdio.h>
struct Student
{
  char name[20];
  int marks[5];
  int total;
  float average;
};
void main()
{
  struct Student s[10];
  int n,i,j;
  printf("Enter number of students: ");
  scanf("%d",&n);
  for(i=0;i<n;i++)
  {
    printf("Enter name of student %d: ",i+1);
    scanf("%s",s[i].name);
    s[i].total=0;
    printf("Enter marks of 5 subjects: ");
    for(j=0;j<5;j++)
    {
      scanf("%d",&s[i].marks[j]);
      s[i].total=s[i].total+s[i].marks[j];
    }
    s[i].average=s[i].total/5.0;
  }
  printf("\nStudent Total Average\n");
  for(i=0;i<n;i++)
  {
    printf("%s %d %.2f\n",s[i].name,s[i].total,s[i].average);
  }
}

