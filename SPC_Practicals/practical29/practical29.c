#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Employee
{
    int emp_id;
    char name[30];
    struct Date joining;
    float salary;
};

int main(void)
{
    struct Employee emp[5];
    int i;

     for (i = 0; i < 5; i++)
     {
         printf("\nEmployee %d\n", i + 1);
         printf("ID: ");
         scanf("%d", &emp[i].emp_id);
         printf("Name: ");
         scanf("%29s", emp[i].name);
         printf("Joining date (dd mm yyyy): ");
         scanf("%d %d %d", &emp[i].joining.day,
               &emp[i].joining.month, &emp[i].joining.year);
         printf("Salary: ");
         scanf("%f", &emp[i].salary);
     }

     printf("\n%-6s %-10s %-12s %s\n", "ID", "Name", "Joined", "Salary");
     for (i = 0; i < 5; i++)
     {
         printf("%-6d %-10s %02d/%02d/%04d %.2f\n",
                emp[i].emp_id, emp[i].name,
                emp[i].joining.day, emp[i].joining.month,
                emp[i].joining.year, emp[i].salary);
     }
     return 0;
}
