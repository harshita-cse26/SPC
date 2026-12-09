#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 4.5;
    char ch = 'A';
    long int num = 100000;
    unsigned int u = 20;
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));

    printf("\nAddition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    return 0;
}
