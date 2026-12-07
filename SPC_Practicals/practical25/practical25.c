#include <stdio.h>

int main(void)
{
    int m[2][3], t[3][2];
    int i, j;

     printf("Enter a 2x3 matrix (row by row): ");
     for (i = 0; i < 2; i++)
         for (j = 0; j < 3; j++)
             scanf("%d", &m[i][j]);

     for (i = 0; i < 2; i++)
         for (j = 0; j < 3; j++)
             t[j][i] = m[i][j];

     printf("\nOriginal matrix (2x3):\n");
     for (i = 0; i < 2; i++)
     {
         for (j = 0; j < 3; j++)
             printf("%4d", m[i][j]);
         printf("\n");
     }

     printf("\nTranspose (3x2):\n");
     for (i = 0; i < 3; i++)
     {
         for (j = 0; j < 2; j++)
             printf("%4d", t[i][j]);
         printf("\n");
     }
     return 0;
}
