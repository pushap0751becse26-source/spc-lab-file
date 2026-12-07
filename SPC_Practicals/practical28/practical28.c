#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

void print_complex(const char *label, struct Complex c)
{
    if (c.imag >= 0)
         printf("%s%.1f + %.1fi\n", label, c.real, c.imag);
    else
         printf("%s%.1f - %.1fi\n", label, c.real, -c.imag);
}

int main(void)
{
    struct Complex c1, c2, sum;

     printf("Enter real and imaginary part of first number: ");
     scanf("%f %f", &c1.real, &c1.imag);
     printf("Enter real and imaginary part of second number: ");
     scanf("%f %f", &c2.real, &c2.imag);

     sum.real = c1.real + c2.real;
     sum.imag = c1.imag + c2.imag;

     printf("\n");
     print_complex("First number : ", c1);
     print_complex("Second number : ", c2);
     print_complex("Sum           : ", sum);
     return 0;
}
