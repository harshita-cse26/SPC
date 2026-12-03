/*Print an X-Shaped Star Pattern*/
#include <stdio.h>
int main()
{
    int i, j, n, last;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        last = (i > n - i + 1) ? i : n - i + 1;
        for(j = 1; j <= last; j++)
        {
            if(i == j || (i + j) == (n + 1))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
