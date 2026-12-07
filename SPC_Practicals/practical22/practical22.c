#include <stdio.h>

int main(void)
{
    int marks[5], n = 5, i, total = 0, highest, lowest;
    int a[2][3], b[2][3], sum[2][3];
    int r, c;

     printf("Enter marks of %d students: ", n);
     for (i = 0; i < n; i++)
         scanf("%d", &marks[i]);

     highest = marks[0];
     lowest = marks[0];
     for (i = 0; i < n; i++)
     {
         total = total + marks[i];
         if (marks[i] > highest)
             highest = marks[i];
         if (marks[i] < lowest)
             lowest = marks[i];
     }

     printf("Total marks   : %d\n", total);
     printf("Average marks : %.2f\n", (float)total / n);
     printf("Highest marks : %d\n", highest);
     printf("Lowest marks : %d\n", lowest);

     printf("\nEnter 2x3 matrix A (row by row): ");
     for (r = 0; r < 2; r++)
         for (c = 0; c < 3; c++)
             scanf("%d", &a[r][c]);

     printf("Enter 2x3 matrix B (row by row): ");
     for (r = 0; r < 2; r++)
         for (c = 0; c < 3; c++)
             scanf("%d", &b[r][c]);

     for (r = 0; r < 2; r++)
         for (c = 0; c < 3; c++)
             sum[r][c] = a[r][c] + b[r][c];

     printf("\nMatrix A + B:\n");
     for (r = 0; r < 2; r++)
     {



        for (c = 0; c < 3; c++)
            printf("%4d", sum[r][c]);
        printf("\n");
    }
    return 0;
}
