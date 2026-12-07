#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0, sum = 0, rem, power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
        digits++;

    for (temp = num; temp != 0; temp /= 10)
    {
        rem = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
            power = power * rem;
        sum = sum + power;
    }

    if (sum == num)
         printf("%d is an Armstrong number.\n", num);
    else
         printf("%d is not an Armstrong number.\n", num);

    return 0;
}
