/*Greatest of three*/
#include <stdio.h>

void main()
{
   int a,b,c;
   
    printf("Three number=");
    scanf("%d%d%d", &a, &b, &c);

    if (a > b && a > c)
    {
        printf("A is greatest");
    }

    else if (b > c && b > a)
    {
        printf("B is greatest");
    }

    else
    {
        printf("C is greatest");
    }
}
