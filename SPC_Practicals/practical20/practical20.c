#include <stdio.h>

long factorial(int n)
{
    long fact = 1;
    int i;

     for (i = 1; i <= n; i++)
         fact = fact * i;
     return fact;
}

int is_prime(int n)
{
    int i;

     if (n < 2)
         return 0;
     for (i = 2; i * i <= n; i++)
     {
         if (n % i == 0)
             return 0;
     }
     return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;

     *x = *y;
     *y = temp;
}

int main(void)
{
    int n, num, a, b;

     printf("Enter a number for factorial: ");
     scanf("%d", &n);
     printf("Factorial of %d = %ld\n\n", n, factorial(n));

     printf("Enter a number to check prime: ");
     scanf("%d", &num);
     if (is_prime(num))



        printf("%d is a prime number.\n\n", num);
    else
        printf("%d is not a prime number.\n\n", num);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
