/*Convert days into years, weeks and days*/

#include <stdio.h>
int main()
{
   int days;
    scanf("%d",&days);
    int yr,week,day;
    yr =(days/365);
    week =(days%365)/7;
    day= (days%365)%7;
    printf("%d %d %d",yr,week,day);
    return 0;
}
