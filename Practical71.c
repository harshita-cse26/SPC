/*Patterns*/
#include<stdio.h>

int main()
{
    int n,i,j,c;

    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(c=1;c<=(n-i);c++)
        {
          printf(" ");
        }
        for(j=0;j<=2*(i-1);j++)
        { 
          printf("*");
        }
        printf("\n");
    }

}
