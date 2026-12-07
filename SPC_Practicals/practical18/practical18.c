#include <stdio.h>

int main(void)
{
    int i, n, sum = 0, a = 0, b = 1, c;

     printf("(a) First 10 Fibonacci numbers:\n");
     for (i = 1; i <= 10; i++)
     {
         printf("%d ", a);
         c = a + b;
         a = b;
         b = c;
     }
     printf("\n\n");

     printf("(b) Enter N: ");
     scanf("%d", &n);
     for (i = 2; i <= n; i += 2)
         sum += i;
     printf("Sum of even numbers up to %d = %d\n\n", n, sum);

     printf("(c) Numbers 1 to 10 (skip 5, stop at 8):\n");
     for (i = 1; i <= 10; i++)
     {
         if (i == 5)
             continue;
         if (i == 8)
             break;
         printf("%d ", i);
     }
     printf("\n\n");

    i = 1;
loop:
    if (i <= 3)
    {
        printf("goto loop, i = %d\n", i);
        i++;
        goto loop;
    }
    return 0;
}
