/*Sum and Average of Array Elements*/
#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++)
    {
       scanf("%d ",&A[i]); 
    }
    int sum=0;
    float avg;
    for(int i=0;i<N;i++)
    {
        sum=sum+A[i];
        avg=sum*1.0/N;
    }
     printf("%d\n",sum);
    printf("%.2f",avg);
    return 0;
}



