#include <stdio.h>

int main(void)
{
    int arr[50], n, i, j, count, first;

     printf("Enter number of elements: ");
     scanf("%d", &n);

     printf("Enter %d elements: ", n);
     for (i = 0; i < n; i++)
         scanf("%d", &arr[i]);

     printf("Duplicate elements: ");
     for (i = 0; i < n; i++)
     {
         count = 0;
         for (j = 0; j < n; j++)
         {
             if (arr[i] == arr[j])
                 count++;
         }

          first = 1;
          for (j = 0; j < i; j++)
          {
              if (arr[j] == arr[i])
                  first = 0;
          }

          if (count > 1 && first)
              printf("%d ", arr[i]);
     }
     printf("\n");
     return 0;
}
