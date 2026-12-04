/*Student Grade
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ 
   int m;
    scanf("%d",&m);
    if(m>=75)
    {
        printf("A");
    } 
    else if(m>=60 && m<75)
    {
        printf("B");
    }
    else if(m>=55 && m<=60)
    {
        printf("C");
    }
    else if(m>=50 && m<55)
    {
        printf("D");
    }
    else
    {
        printf("E");
    }
}
