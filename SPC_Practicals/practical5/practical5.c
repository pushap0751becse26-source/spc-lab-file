#include <stdio.h>

#define GRAVITY 9.8

int main(void)
{
    int roll_no = 2610;
    float cgpa = 8.45f;
    char grade = 'A';
    double pi_val = 3.141592653;
    const float tax_rate = 0.18f;

     printf("Roll number : %d\n", roll_no);
     printf("CGPA        : %.2f\n", cgpa);
     printf("Grade       : %c\n", grade);
     printf("Pi value    : %.6f\n", pi_val);
     printf("Tax rate    : %.2f\n", tax_rate);
     printf("Gravity     : %.1f\n", GRAVITY);

     {
          int roll_no = 1;
          printf("Inside block          : roll_no = %d\n", roll_no);
     }

     printf("Outside block         : roll_no = %d\n", roll_no);
     return 0;
}
