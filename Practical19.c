/*Pass or Fail for N Students */
#include <stdio.h>
int main()
{
   int N,i,passed=0,failed=0;
    scanf("%d",&N);
    int marks;
    for(i=1;i<=N;i++)
    {
       scanf("%d ",&marks);
      if(marks>=40 && marks<=100)
        {
            printf("Student %d: PASS\n",i);
            passed++;
        }   
         else
         {
             printf("Student %d: FAIL\n",i);
             failed++;
         }    
    }
    printf("Passed = %d\n",passed);
    printf("Failed = %d\n",failed);
    return 0;
}
