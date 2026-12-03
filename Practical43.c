/*Sum of Each Row*/
#include <stdio.h>
int main()
{
    int r,c;
    scanf("%d%d",&r,&c);
    int A[r][c];
    int i,j;
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    int sum=0;
    for(i=0;i<r;i++)
    {
       sum=0;
        for(j=0;j<c;j++){
            sum+=A[i][j];
        }
        printf("Row %d: %d\n",i+1,sum);
    }
    return 0;  }
