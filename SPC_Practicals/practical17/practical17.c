#include <stdio.h>

int main(void)
{
    int i, j, rows = 6;

     for (i = 1; i <= rows; i++)
     {
         for (j = 1; j <= rows; j++)
             printf("%4d", i * j);
         printf("\n");
     }
     return 0;
}
