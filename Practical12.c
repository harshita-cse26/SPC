/*Online Coding Contest Qualification*/
#include <stdio.h>
int main()
{ 
    int solved,time,count;
    scanf("%d%d%d",&solved,&time,&count);
    if(solved==5)
    {
        if(time<=90 && count==0)
            printf("Direct finalist\n");
        else
            printf("Qualified\n");
    }
    else if(solved==4)
    {
         if(time<=120 && count<=2)
            printf("Qualified\n");
        else
            printf("Waitlisted\n");
    }
    else if(solved==3)
    { 
       if(count==0)
            printf("Waitlisted\n");
       else
            printf("Not qualified\n");
    }
    else
    {
        printf("Not qualified");
    } 
    return 0;
}
