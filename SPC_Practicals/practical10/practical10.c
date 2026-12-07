#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

     printf("Enter marks (0 to 100): ");
     scanf("%d", &marks);

     if (marks >= 90)
          grade = 'A';
     else if (marks >= 75)
          grade = 'B';
     else if (marks >= 60)
          grade = 'C';
     else if (marks >= 50)
          grade = 'D';
     else
          grade = 'F';

     printf("Grade: %c\n", grade);

     switch (grade)
     {
         case 'A':
             printf("Remark: Excellent work\n");
             break;
         case 'B':
             printf("Remark: Very good\n");
             break;
         case 'C':
             printf("Remark: Good\n");
             break;
         case 'D':
             printf("Remark: Pass, need more practice\n");
             break;
         default:
             printf("Remark: Fail, please revise\n");
     }
     return 0;
}
