/*Pallindrome in a given range*/

#include <stdio.h>

int main()
{
    int start, end, i, temp, digit, reverse, count = 0;

    printf("Enter the range: ");
    scanf("%d%d", &start, &end);

    for (i = start; i <= end; i++)
    {
        temp = i;
        reverse = 0;

        while (temp > 0)
        {
            digit = temp % 10;
            reverse = reverse * 10 + digit;
            temp = temp / 10;
        }

        if (reverse == i)
        {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal palindrome numbers = %d", count);

    return 0;
}
