/*Switch Case*/
#include <stdio.h>

int add(int x, int y) // DEclaraction
{
    return x + y; // Defination
}

int subtract(int x, int y)
{
    return x - y;
}

int multiply(int x, int y)
{
    return x * y;
}

int divide(int x, int y)
{
    return x / y;
}

int main()
{
    int choice = 1;

    while (choice != 5)
    {
        printf("Enter the choice=\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            int a, b;

            printf("Enter the two numbers=");
            scanf("%d%d", &a, &b);

            printf("the sum=%d\n", add(a, b));
            break;

        case 2:
            printf("Enter the two numbers=");
            scanf("%d%d", &a, &b);

            printf("the difference=%d\n", subtract(a, b));
            break;

        case 3:

            printf("Enter the two numbers=");
            scanf("%d%d", &a, &b);
            printf("The multiply=%d\n", multiply(a, b));
            break;

        case 4:

            printf("Enter the two numbers=");
            scanf("%d%d", &a, &b);

            printf("The division=%d", divide(a, b));
            break;

        case 5:        
            printf("Exiting the program\n");
            break;

        default:
            printf("Invalid output\n");
            break;
        }
    }
}
