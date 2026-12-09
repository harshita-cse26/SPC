#include <stdio.h>
#define PI 3.14
#define AREA(r) (PI * (r) * (r))
int main()
{
    // Define radius
    float radius = 5;

    // Calculate area using macro
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", AREA(radius));
    return 0;
}
