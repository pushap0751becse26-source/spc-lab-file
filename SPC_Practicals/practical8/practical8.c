#include <stdio.h>

int main(void)
{
    int x, y, z, largest;
    int i = 7, j = 2;
    float result;
    char ch = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);

    largest = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Largest number = %d\n", largest);

    printf("\nInteger division i/j                     = %d\n", i / j);
    result = (float)i / j;
    printf("Division with (float) cast                = %.2f\n", result);

    printf("\nchar 'A' as int           = %d\n", (int)ch);
    printf("int 66 as char            = %c\n", (char)66);
    printf("float 3.99 as int         = %d\n", (int)3.99);
    return 0;
}
