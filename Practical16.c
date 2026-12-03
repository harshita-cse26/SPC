/*Opposite Signs and XOR Swap*/
#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    if ((a ^ b) < 0)
        printf("Opposite Signs");
    else
        printf("Same Signs");
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("\nAfter Swap: a = %d, b = %d", a, b);
    return 0;
}

