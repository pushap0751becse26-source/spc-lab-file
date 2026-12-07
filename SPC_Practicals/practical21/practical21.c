#include <stdio.h>

int count = 0;

void show(void)
{
    auto int a = 10;
    static int s = 0;

     a = a + 1;
     s = s + 1;
     count = count + 1;
     printf("Call %d: auto a = %d, static s = %d, global count = %d\n",
            count, a, s, count);
}

int main(void)
{
    extern int count;
    register int i;

     for (i = 1; i <= 3; i++)
         show();

     printf("Value of extern count in main: %d\n", count);
     return 0;
}
