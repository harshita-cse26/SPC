/*Count Set Bits*/
#include <stdio.h>
int main()
{
   int N,count=0;
   scanf("%d",&N);
   while(N!=0)
   {
      N=(N & N-1);
       count++;
   }
    printf("%d",count);
}


