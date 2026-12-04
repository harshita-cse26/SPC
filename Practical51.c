/*Calculate amount using compound interest*/
#include <stdio.h>
int main()
{
    float amount,rate,time,CI;
    scanf("%f%f%f",&amount,&rate,&time);
    CI= amount*pow((1+rate/100),time);
    printf("%.1f",CI);
    return 0;
}
