#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15;
    int max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number: %d\n", max);

    // Type casting
    int num = 10;
    float f = (float)num;
    char ch = (char)65;
    printf("Integer to float: %.2f\n", f);
    printf("Integer to char: %c\n", ch);

    float value = 9.8;
    int converted = (int)value;
    printf("Float to integer: %d\n", converted);
    return 0;
}
