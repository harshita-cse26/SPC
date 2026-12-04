/*Delivery fee*/

#include <stdio.h>

int main()
{
    int amount, membership;

    printf("Enter the amount of order=");
    scanf("%d", &amount);

    printf("Enter the membership (1 if member otherwise 0)=");
    scanf("%d", &membership);

    while (amount <= 0 || (membership != 0 && membership != 1))
    {
        printf("Invalid amount or membership. Enter again:\n");

        printf("Enter the amount of order=");
        scanf("%d", &amount);

        printf("Enter the membership (1 if member otherwise 0)=");
        scanf("%d", &membership);
    }

    if (amount >= 1000 || (amount >= 500 && membership == 1))
    {
        printf("Eligible for free delivery");
    }
    else
    {
        printf("Not eligible");
    }

    return 0;
}
