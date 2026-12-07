#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0, reverse = 0, rem;

     printf("Enter a positive integer: ");
     scanf("%d", &num);

     temp = num;
     while (temp != 0)
     {
         temp = temp / 10;
         digits++;
     }

     temp = num;
     while (temp != 0)
     {
         rem = temp % 10;
         reverse = reverse * 10 + rem;
         temp = temp / 10;
     }

     printf("Number of digits : %d\n", digits);
     printf("Reverse of number : %d\n", reverse);
     return 0;
}
