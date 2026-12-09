#include <stdio.h>
int main()
{
    int num, digit, count = 0, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    while (num != 0) {
        digit = num % 10;
        count++;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);
    return 0;
}
