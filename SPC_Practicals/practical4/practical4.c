#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    int m1, m2, m3, total;
    float average;

     printf("Enter your name: ");
     scanf("%49s", name);
     printf("Enter your age: ");
     scanf("%d", &age);
     printf("Enter marks in three subjects: ");
     scanf("%d %d %d", &m1, &m2, &m3);

     total = m1 + m2 + m3;
     average = total / 3.0;

     printf("\n===== Student Details =====\n");
     printf("Name      : %s\n", name);
     printf("Age       : %d\n", age);
     printf("Subject 1 : %d\n", m1);
     printf("Subject 2 : %d\n", m2);
     printf("Subject 3 : %d\n", m3);
     printf("Total     : %d\n", total);
     printf("Average   : %.2f\n", average);
     printf("===========================\n");
     return 0;
}
