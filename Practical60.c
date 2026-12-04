/*Operator*/
#include<stdio.h>

void main()
{
    int i;

    for(i=0;i++<=10;i++)
    {
        i++;
        if(i==9)
        {
            continue;
        }
        printf("i=%d\n",i);
    }
}
