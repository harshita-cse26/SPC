#include <stdio.h>
int main()
{
    int age = 18;
    float marks = 92.5;
    char grade = 'A';
    const int YEAR = 2026;
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Year: %d\n", YEAR);
    {
        int number = 10;
        printf("Local variable: %d\n", number);
    }
    return 0;
}
