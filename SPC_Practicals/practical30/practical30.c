#include <stdio.h>
#include <string.h>

void reverse_string(char s[])
{
    int i = 0;
    int j = strlen(s) - 1;
    char temp;

     while (i < j)
     {
         temp = s[i];
         s[i] = s[j];
         s[j] = temp;
         i++;
         j--;
     }
}

int main(void)
{
    char s1[100], s2[100], dest[200];
    int choice, result;

     do
     {
          printf("\n1. String length\n");
          printf("2. Concatenate two strings (strcat)\n");
          printf("3. Copy a string (strcpy)\n");
          printf("4. Compare two strings (strcmp)\n");
          printf("5. Reverse a string\n");
          printf("0. Exit\n");
          printf("Enter your choice: ");
          scanf("%d", &choice);

          switch (choice)
          {
              case 1:
                  printf("Enter a string: ");
                  scanf("%99s", s1);
                  printf("Length = %d\n", (int)strlen(s1));
                  break;



            case 2:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                strcpy(dest, s1);
                strcat(dest, s2);
                printf("Concatenated string = %s\n", dest);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(dest, s1);
                printf("Copied string = %s\n", dest);
                break;

            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0)
                     printf("Strings are equal.\n");
                else if (result < 0)
                     printf("%s comes before %s.\n", s1, s2);
                else
                     printf("%s comes after %s.\n", s1, s2);
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", s1);
                reverse_string(s1);
                printf("Reversed string = %s\n", s1);
                break;

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice, try again.\n");
        }
    } while (choice != 0);

    return 0;
}
