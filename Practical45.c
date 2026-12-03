/*Sum of Primary and Secondary Diagonals */
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int A[n][n];
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    int sum1=0,sum2=0;
    for(i=0;i<n;i++)
    {
      for(j=0;j<n;j++)
        { 
          if(i==j)
          {
              sum1+=A[i][j];
          }
          if((i+j)==(n-1) )
          {
              sum2+=A[i][j];
          }
      }
    }
        printf("%d\n",sum1);
        printf("%d",sum2);
}

