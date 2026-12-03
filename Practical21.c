/*Student Grade Using else-if Ladder*/
#include <stdio.h>
int main()
{
    int n,i,marks,count=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
       scanf("%d ",&marks);
        if(marks>=90 && marks<=100)
        {
            printf("%d -> A+\n",marks);
            count++;
        }
        else if(marks>=80 && marks<=89)
            printf("%d -> A\n",marks);
        else if(marks>=70 && marks<=79)
            printf("%d -> B\n",marks);
         else if(marks>=60 && marks<=69)
            printf("%d -> C\n",marks);
         else if(marks>=40 && marks<=59)
            printf("%d -> D\n",marks);
        else
            printf("%d -> F\n",marks);
    }
    printf("A+ Count = %d\n",count);
    return 0;
}

