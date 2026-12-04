/*Reverse and Original number are equal or not?*/
#include <stdio.h>
int main()
{
   int n,n1,rev=0,r;
    scanf("%d",&n);
    n1=n;
    while(n1!=0)
    {
        r=n1%10;
        rev=rev*10+r;
        n1=n1/10;
    }
    if(rev==n)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }
}
