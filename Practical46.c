/*Matrix Multiplication */
#include <stdio.h>
int main()
{
    int r1,c1,r2,c2;    
    scanf("%d%d",&r1,&c1);
    int A[r1][c1];
    int r,c;
    for(r=0;r<r1;r++)
    {
        for(c=0;c<c1;c++)
        {
            scanf("%d",&A[r][c]);
        }
    }
    scanf("%d%d",&r2,&c2);
    int B[r2][c2];
    for(r=0;r<r2;r++)
    {
        for(c=0;c<c2;c++)
        {
            scanf("%d",&B[r][c]);
        }
    }
    int AB[r1][c2];
    int i,j,k;
    if(c1!=r2)
    {
        printf("Multiplication not possible");
        return 0;
    }
    else
    {
       for(i=0;i<r1;i++)
       {
           for(j=0;j<c2;j++)
           {
               int sum=0;
               for(k=0;k<c1;k++)
               {
                   sum+=A[i][k]*B[k][j];
                   AB[i][j]=sum;
               }
           }
       }
        for(i=0;i<r1;i++)
       {
           for(j=0;j<c2;j++)
           {
               printf("%d",AB[i][j]);
               if(j<c2-1)
                   printf(" ");
           }
            printf("\n");
       }
     } 
    return 0;
}















