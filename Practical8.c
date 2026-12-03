/*Print an Alternating Number and Alphabet Triangle Pattern
1
AB
123
ABCD
12345*/
#include <stdio.h>
int main()
{
    int N,i,j;
    scanf("%d",&N);
    for(i=1;i<=N;i++)
    {
        int c=65;
        for(j=1;j<=i;j++)
        {
           if(i%2!=0)
           {
               printf("%d",j);
           }
            else
            {
                printf("%c",c);
                c++;
            }
        }
        printf("\n");
    }
    return 0;
}
