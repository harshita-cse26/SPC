#include <stdio.h>

int main()
{
    int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int t[4][3];
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            t[j][i] = a[i][j];
        }
    }

    printf("Original Matrix (3 x 4):\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            printf("%-5d", a[i][j]);
        printf("\n");
    }

    printf("\nTranspose of Matrix (4 x 3):\n");
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%-5d", t[i][j]);
        printf("\n");
    }

    return 0;
}
