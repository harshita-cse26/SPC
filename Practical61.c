/*Linear Sesrch*/
#include<stdio.h>

int main()
{
    int N, marks[N], sum = 0, product = 1,flag=0;

    printf("Enter the number of students: ");
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {
        printf("Enter the marks of the student of %dth index:", i);
        scanf("%d", &marks[i]);
    }

    int wanted;

    printf("Enter the value user need to found=");
    scanf("%d",&wanted);

    for(int i=0;i<N;i++)
    {
        if(wanted==marks[i])
        {
         flag=0;
         break;
        } 
         else
         flag=1;
    }

    if(flag==0)
      printf("Number found");
   else
      printf("Number not found");
    
}
