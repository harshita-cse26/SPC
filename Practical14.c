/*Right-Angled Number Triangle*/
#include<stdio.h>
int main()
{
int i,j,n,sum=0;
scanf("%d",&n);
for(i=1;i<=n;i++)
{
      for(j=1;j<i;j++)
      {
            printf("%d ",j);
      }
      if(i==j)
      {
            printf("%d",j);
      }
    sum=sum+i;
      printf("\n");
}
    printf("Total = %d",sum);
}
