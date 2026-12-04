/*Maximum and Minimum elements*/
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

    int min = marks[0];

    for (int i = 1; i < N; i++)
    {
        if (min > marks[i])
            min = marks[i];
    }

    int max = marks[0];

    for (int i = 1; i < N; i++)
    {
        if (max < marks[i])
            max = marks[i];
    }
    printf("Minimum=%d\n", min);
    printf("Maximum=%d\n", max);
}
