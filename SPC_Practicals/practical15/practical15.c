#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int choice, num, sign;
    char ch;

     do
     {
          printf("\n1. Vowel or consonant\n");
          printf("2. Positive, negative or zero\n");
          printf("0. Exit\n");
          printf("Enter your choice: ");
          scanf("%d", &choice);

          switch (choice)
          {
              case 1:
                  printf("Enter an alphabet: ");
                  scanf(" %c", &ch);
                  switch (tolower(ch))
                  {
                      case 'a':
                      case 'e':
                      case 'i':
                      case 'o':
                      case 'u':
                          printf("%c is a vowel.\n", ch);
                          break;
                      default:
                          printf("%c is a consonant.\n", ch);
                  }
                  break;

               case 2:
                   printf("Enter a number: ");
                   scanf("%d", &num);
                   if (num > 0)
                        sign = 1;
                   else if (num < 0)
                        sign = -1;
                   else
                        sign = 0;



                 switch (sign)
                 {
                     case 1:
                         printf("%d is positive.\n", num);
                         break;
                     case -1:
                         printf("%d is negative.\n", num);
                         break;
                     default:
                         printf("%d is zero.\n", num);
                 }
                 break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
