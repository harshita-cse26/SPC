/*Set, Clear and Toggle the Kth Bit*/
#include <stdio.h>
int main()
{
   int  N,k;
    scanf("%d%d",&N,&k);
    printf("Set: %d\n",N |(1<<k));
    printf("Clear: %d\n",N &~(1<<k));
    printf("Toggle: %d\n",N ^(1<<k));
    return 0;
}

