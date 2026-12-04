/*Fibonacci Series*/
#include <stdio.h>

int main()
{
    int a = 0, b = 1, n, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid input");
        return 0;
    }

    printf("Fibonacci Series: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}
