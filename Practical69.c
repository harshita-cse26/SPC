/*highest marks*/

#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter the marks of three students= ");
    scanf("%d%d%d", &a, &b, &c);

    if (a >= 0 && a <= 100 &&
        b >= 0 && b <= 100 &&
        c >= 0 && c <= 100)
    {
        max = a;

        if (b > max)
            max = b;

        if (c > max)
            max = c;

        if (a == max && b == max && c == max)
            printf("Greatest=A,B,C %d", max);

        else if (a == max && b == max)
            printf("Greatest=A,B %d", max);

        else if (a == max && c == max)
            printf("Greatest=A,C %d", max);

        else if (b == max && c == max)
            printf("Greatest=B,C %d", max);

        else if (a == max)
            printf("Greatest=A %d", max);

        else if (b == max)
            printf("Greatest=B %d", max);

        else
            printf("Greatest=C %d", max);
    }
    else
    {
        printf("Invalid marks. Enter values between 0 and 100.");
    }

    return 0;
}
