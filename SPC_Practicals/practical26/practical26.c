#include <stdio.h>

struct Student
{
    int roll_no;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s[3];
    int i;

     for (i = 0; i < 3; i++)
     {
         printf("Enter roll no, name and marks of student %d: ", i + 1);
         scanf("%d %29s %f", &s[i].roll_no, s[i].name, &s[i].marks);
     }

     printf("\n%-10s %-15s %s\n", "Roll No", "Name", "Marks");
     for (i = 0; i < 3; i++)
         printf("%-10d %-15s %.2f\n", s[i].roll_no, s[i].name, s[i].marks);
     return 0;
}
