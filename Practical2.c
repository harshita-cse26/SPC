/*Print a Plus-Shaped Star Pattern*/
#include <stdio.h>
int main()
{
    int i, j, n, last;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        last = (i == (n/2)+1) ? n : (n/2)+1;
        for(j = 1; j <= last; j++)
        {
            if(i == (n/2)+1 || j == (n/2)+1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}

 
