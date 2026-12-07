#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))
#define MAX_MARKS 100

int main(void)
{
    float radius = 2.5;
    float area;

    /* area = PI * r * r */
    area = PI * SQUARE(radius);

    printf("Radius          : %.2f\n", radius);
    printf("Area of circle : %.2f\n", area);
    printf("Square of 7     : %d\n", SQUARE(7));
    printf("Maximum marks   : %d\n", MAX_MARKS);
    // this comment is ignored by the compiler
    return 0;
}
