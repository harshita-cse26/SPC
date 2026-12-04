/*Exam Eligibility*/
#include<stdio.h>

int main()
{
    int attendence,medical;

    printf("Enter the number of attendence percentage and medical available(1)=");
    scanf("%d%d",&attendence,&medical);

    while((attendence<0 || attendence>100 || medical !=0 && medical !=1))
         {
            printf("Invalid attendence percentage. Please enter percentage 0 and 100=");
            scanf("%d",&attendence);
            printf("Invalid medical. Please enter 1 or 0=");
            scanf("%d",&medical);
         }

    if(attendence>=75)
       printf("Eligible");

    else if(attendence>=60 && attendence<75 && medical ==1)
       printf("Eligible");

    else
       printf("Not Eligible");
}
