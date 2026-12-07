#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    float a1, b1, c1, T;
    float b2, p, H;

     printf("Enter u, a and t: ");
     scanf("%f %f %f", &u, &a, &t);
     V = u + a * t;
     S = u * t + 0.5 * a * t * t;
     printf("(i) V = u + at                        = %.2f\n", V);
     printf("(ii) S = ut + 1/2 at^2                = %.2f\n", S);

     printf("\nEnter a, b and c: ");
     scanf("%f %f %f", &a1, &b1, &c1);
     T = 2 * a1 + sqrt(b1) + 9 * c1;
     printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

     printf("\nEnter b and p: ");
     scanf("%f %f", &b2, &p);
     H = sqrt(b2 * b2 + p * p);
     printf("(iv) H = sqrt(b^2 + p^2)                 = %.2f\n", H);
     return 0;
}
