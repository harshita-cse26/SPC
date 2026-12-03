/*Reverse of a 4-digit number*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,r1,r2,r3,rev=0;
    scanf("%d",&n);
    r1=n%10;
    n=n/10;
    r2=n%10;
    n=n/10;
    r3=n%10;
    n=n/10;
    rev=rev+r1*1000+r2*100+r3*10+n*1;
    printf("%d",rev);
}
