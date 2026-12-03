/*Print a Continuous Number Triangle Pattern
1
23
456
78910
*/

#include <stdio.h>
int main()
{
   int N,i,j,c=1;
    scanf("%d",&N);
    for(i=1;i<=N;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",c);
            c++;
        }
        printf("\n");
    }
    return 0;
}
