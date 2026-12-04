/*Functions*/
#include <stdio.h>

int add(int x, int y);
int subtract(int x, int y);
int multiply(int x, int y);
int divide(int x, int y);

int main()
{
    int a, b;

    printf("Enter the value of two numbers=");
    scanf("%d%d", &a, &b);

    printf("The sum=%d\n", add(a, b));
    printf("The difference=%d\n", subtract(a, b));
    printf("The multiply=%d\n", multiply(a, b));

    if (b != 0)
        printf("The division=%d", divide(a, b));
    else
        printf("Division is not possible");

    return 0;
}

int add(int x, int y)
{
    return x + y;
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
