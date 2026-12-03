/*Armstrong Number Check Program*/
#include <stdio.h>
#include<math.h>
int main()
{
    int n,r,sum=0,count=0;
    scanf("%d",&n);
    int d=n;
    while(d!=0){
      count++;
      d=d/10;
    }
    d=n;
    while(d!=0){
       r=d%10;
       d=d/10;
       sum=sum+pow(r,count);
    }
    printf("Sum = %d\n",sum);
    if(sum==n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}
