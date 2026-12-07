#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

struct Distance add_distance(struct Distance d1, struct Distance d2)
{
    struct Distance result;

     result.feet = d1.feet + d2.feet;
     result.inches = d1.inches + d2.inches;

     while (result.inches >= 12)
     {
         result.inches = result.inches - 12;
         result.feet++;
     }
     return result;
}

int main(void)
{
    struct Distance d1, d2, sum;

     printf("Enter first distance (feet inches): ");
     scanf("%d %f", &d1.feet, &d1.inches);
     printf("Enter second distance (feet inches): ");
     scanf("%d %f", &d2.feet, &d2.inches);

     sum = add_distance(d1, d2);
     printf("Sum = %d feet %.2f inches\n", sum.feet, sum.inches);
     return 0;
}
