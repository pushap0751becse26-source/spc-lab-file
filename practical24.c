#include <stdio.h>

int main(void)
{
    int a[2][3], b[3][2], res[2][2];
    int i, j, k;

    printf("Enter 2x3 matrix A (row by row): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 3x2 matrix B (row by row): ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            res[i][j] = 0;
            for (k = 0; k < 3; k++)
                res[i][j] = res[i][j] + a[i][k] * b[k][j];
        }
    }

    printf("\nProduct A x B (2x2):\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%6d", res[i][j]);
        printf("\n");
    }
    return 0;
}
