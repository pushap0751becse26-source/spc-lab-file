#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c;

     printf("Arithmetic : a+b=%d a-b=%d a*b=%d a/b=%d a%%b=%d\n",
            a + b, a - b, a * b, a / b, a % b);
     printf("Relational : a>b=%d a<b=%d a==b=%d a!=b=%d\n",
            a > b, a < b, a == b, a != b);
     printf("Logical    : (a>b && b>10)=%d (a>b || b>10)=%d !(a>b)=%d\n",
            a > b && b > 10, a > b || b > 10, !(a > b));

     c = a;
     printf("\nAssignment : c = %d\n", c);
     c += b;
     printf("c += b     : %d\n", c);
     c *= 2;
     printf("c *= 2     : %d\n", c);
     c %= 7;
     printf("c %%= 7     : %d\n", c);

     printf("\nPost inc   : a++ gives %d\n", a++);
     printf("             a is now %d\n", a);
     printf("Pre inc    : ++a gives %d\n", ++a);
     printf("Decrement : b-- gives %d\n", b--);
     printf("             b is now %d\n", b);

     printf("\nBitwise    : a&b=%d a|b=%d a^b=%d\n", a & b, a | b, a ^ b);
     printf("Shift      : a<<2=%d a>>2=%d\n", a << 2, a >> 2);
     printf("Complement : ~b=%d\n", ~b);
     return 0;
}
