/*Print an Alphabet Triangle Pattern
A
AB
ABC
ABCD */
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
           printf("%c",c);
           c++;
        }
        printf("\n");
    }
    return 0;
}
