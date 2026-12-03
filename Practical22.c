/*Electricity Bill Using Slab Rates*/
#include <stdio.h>
int main()
{
   int units,charge1=0,charge2=0,charge3=0,charge4=0,charge=0,bill=0;
    scanf("%d",&units);
    if(units<=100)
        charge1=units*5;
    else if(units<=200)
    {
        charge1=100*5;
        units=units-100;
        charge2=units*7;
    }
    else if(units<=300)
    {
        charge1=100*5;
        charge2=100*7;
        units=units-200;
        charge3=units*10;
    }
    else
    {
        charge1=100*5;
        charge2=100*7;
        charge3=100*10;
        units=units-300;
        charge4=units*12;
    }
    charge=charge+charge1+charge2+charge3+charge4;
    bill=bill+charge1+charge2+charge3+charge4+50;
    printf("Energy Charge = Rs %d\n",charge);
    printf("Total Bill = Rs %d",bill);
    return 0;
}


