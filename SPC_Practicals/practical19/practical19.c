#include <stdio.h>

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

int main(void)
{
    int low, high, i;

    printf("Enter lower limit: ");
    scanf("%d", &low);
    printf("Enter upper limit: ");
    scanf("%d", &high);

    printf("Prime numbers between %d and %d:\n", low, high);
    for (i = low; i <= high; i++)
    {
        if (is_prime(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
