/*Profit and Loss*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int cp,sp;
    scanf("%d",&cp);
    scanf("%d",&sp);
    if((sp-cp)>0)
    {
        printf("Profit\n");
        printf("%d",sp-cp);
    }
    else if((cp-sp)>0)
    {
        printf("Loss\n");
        printf("%d",cp-sp);
    }
    else
    {
        printf("No Profit No Loss"); 
    }
}
