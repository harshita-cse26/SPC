/*Maximum and Minimum elements*/

#include <stdio.h>

int main()
{
    int N;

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
        printf("Enter the marks of student at %dth index: ", i);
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

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);

    return 0;
}
