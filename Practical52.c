/*Print Numbers from N to 1 */
#include <stdio.h>
int main()
{
    int N,i;
    scanf("%d",&N);
    i=N;
    do
    {
        printf("%d ",i);
        i--;
    }while(i>=1);
}
