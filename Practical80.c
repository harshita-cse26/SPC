/*Armstrong Number in given range*/
#include <stdio.h>

int main()
{
    int start, end, i, temp, digit, count = 0;
    int sum, digits, power, j;

    printf("Enter the range: ");
    scanf("%d%d", &start, &end);

    for (i = start; i <= end; i++)
    {
        temp = i;
        sum = 0;
        digits = 0;

        int t = i;

        while (t > 0)
        {
            digits++;
            t = t / 10;
        }

        if (i == 0)
            digits = 1;

        while (temp > 0)
        {
            digit = temp % 10;
            power = 1;

            for (j = 1; j <= digits; j++)
                power = power * digit;

            sum = sum + power;
            temp = temp / 10;
        }

        if (sum == i)
            count++;
    }

    printf("Total Armstrong numbers = %d", count);

    return 0;
}
