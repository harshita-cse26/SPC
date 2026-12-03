/*Even/Odd and Divisible by 5 Using Ternary Operator*/
#include <stdio.h>
int main()
{  
   int n,i;
   scanf("%d",&n);
   ((n%2)==0?printf("Even"):printf("Odd"));
    (((n%2)==0 && (n%5)==0)?printf("\nDivisible by 2 and 5"):printf("\nNot divisible by both"));
    return 0;
}
