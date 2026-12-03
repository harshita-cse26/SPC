/*Palindrome Number Using while Loop */
#include <stdio.h>
int main()
{
   long long int n,d,r,rev=0,digits=0;
    scanf("%lld",&n);
    d=n;
    if(d==0)
        digits=1;
    while(d!=0)
    {
        r=d%10;
        rev=rev*10+r;
        d=d/10;
        digits++;
    }
    printf("Reverse = %lld\n",rev);
    printf("Digits = %lld\n",digits);
    if(rev==n)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}

