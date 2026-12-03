/*Strong Number Check */
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int sum=0,r,d,i,fact=1;
    d=n;
    while(d!=0)
    {
        fact=1;
        i=d%10;
        for(int j=i;j>1;j--)
        {
            fact=fact*j;
        }
        sum+=fact;
        d=d/10;
    }
    if(sum==n)
    {
        printf("Strong");
    }
    else
    {
        printf("Not Strong");
    }
    return 0;
}










