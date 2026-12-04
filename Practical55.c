/*Check the character*/
#include <stdio.h>
int main()
{
   char a;
    scanf("%c",&a);
    if('A' <=a && a<= 'Z')
    {
        printf("UPPER CASE");
    }
    else if('a'<=a && a<='z')
    {
        printf("lower case");
    }
    else if('0'<=a && a<='9')
    {
        printf("Digit");
    }
    else
    {
        printf("Special character");
    }
}
