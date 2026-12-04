/*Sum and Product of all elements of Array*/

#include <stdio.h>

int main()
{
    int N, sum = 0, product = 1;

    printf("Enter the number of students: ");
    scanf("%d", &N);

    if (N <= 0)
    {
        printf("Invalid number of students");
        return 0;
    }

    int marks[N];

    for (int i = 0; i < N; i++)
    {
        printf("Enter the marks of the student at %dth index: ", i);
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < N; i++)
    {
        sum = sum + marks[i];
    }

    for (int i = 0; i < N; i++)
    {
        product = product * marks[i];
    }

    printf("Sum = %d\n", sum);
    printf("Product = %d\n", product);

    return 0;
}

