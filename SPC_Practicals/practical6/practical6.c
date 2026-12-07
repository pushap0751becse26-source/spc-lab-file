#include <stdio.h>

int main(void)
{
    short int s = 300;
    unsigned int u = 4000000000u;
    long int big = 1234567890L;
    unsigned char uc = 200;
    double d = 10.0 / 4;
    int a = 17, b = 5;

     printf("Size of char   : %d byte\n", (int)sizeof(char));
     printf("Size of short : %d bytes\n", (int)sizeof(short));
     printf("Size of int    : %d bytes\n", (int)sizeof(int));
     printf("Size of long   : %d bytes\n", (int)sizeof(long));
     printf("Size of float : %d bytes\n", (int)sizeof(float));
     printf("Size of double : %d bytes\n", (int)sizeof(double));

     printf("\nshort s       = %d\n", s);
     printf("unsigned u    = %u\n", u);
     printf("long big      = %ld\n", big);
     printf("unsigned char = %d\n", uc);
     printf("double d      = %.2f\n", d);

     printf("\na = %d, b = %d\n", a, b);
     printf("a + b = %d\n", a + b);
     printf("a - b = %d\n", a - b);
     printf("a * b = %d\n", a * b);
     printf("a / b = %d\n", a / b);
     printf("a %% b = %d\n", a % b);
     return 0;
}
