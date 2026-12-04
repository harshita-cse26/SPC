/*Libraries*/

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

int main()
{
    time_t t;
    t = time(NULL);

    printf("The print current time %ld\n", (long)t);
    printf("The print current time is %s", ctime(&t));

    char ch = 'H';

    if (isalpha(ch))
        printf("Alphabet\n");
    else
        printf("Not an alphabet\n");

    if (isdigit(ch))
        printf("Digit\n");
    else
        printf("Not a digit\n");

    if (islower(ch))
        printf("Lower case\n");
    else
        printf("Not in lower case\n");

    if (isupper(ch))
        printf("Upper case\n");
    else
        printf("Not in upper case\n");

    char s[100] = "Harshita";
    char s1[100];

    strcpy(s1, s);

    if (strcmp(s1, s) == 0)
        printf("Equal\n");
    else
        printf("Not equal\n");

    printf("The square root of a number is %.3f\n", sqrt(2));
    printf("The power of a number is %.3f\n", pow(2, 3));
    printf("The floor value of a number is %.3f\n", floor(4.6));
    printf("The ceiling value of a number is %.3f\n", ceil(4.6));
    printf("The length of the string is %zu\n", strlen(s));

    return 0;
}
