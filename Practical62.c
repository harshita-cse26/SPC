/*Sum and Product of all elements of Array*/
#include <stdio.h>

int main()
{
    int N, marks[N], sum = 0, product = 1;

    printf("Enter the number of students: ");
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {
        printf("Enter the marks of the student of %dth index:", i);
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
    printf("Sum=%d\n", sum);
    printf("Product=%d\n", product);
}
