/*Sum of the first and the last digit of a 4 digit number*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n,r1,r4,sum=0;
    scanf("%d",&n);
    r1=n%10;
    r4=n/1000;
    sum+=r1+r4;
    printf("%d",sum);
    return 0;
}
