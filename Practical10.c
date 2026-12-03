/*ATM PIN Verification Using do-while*/
#include <stdio.h>
int main()
{
    int i,flag =0,count,PIN,pin;
    scanf("%d",&PIN);
    i=1;
    do{
     scanf("%d",&pin);
        if(PIN==pin)
        {
            flag=0;
            count=i;
            break;
        }
        else
            flag=1;
     i++;   
    }while(i<=3);
   if(flag==0)
       printf("Access Granted in %d attempt(s)",i);
    else
        printf("\nCard Blocked");
    return 0;
}
