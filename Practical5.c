/*Print an Odd Number Triangle Pattern 
1
13
135
1357
*/
#include <stdio.h>
int main()
{
    int N,i,j,n=0;
    scanf("%d",&N);
    for(i=1;i<=N;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",j+n);
            n++;
        }
        n=0;
        printf("\n");
    }
    return 0;
}
