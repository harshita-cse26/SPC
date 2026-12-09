#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';
    printf("Grade: %c\n", grade);
    switch (grade)
    {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good!\n");
            break;
        case 'D':
            printf("Fair!\n");
            break;
        case 'E':
            printf("Pass!\n");
            break;
        case 'F':
            printf("Fail!\n");
            break;
        default:
            printf("Invalid grade\n");
    }

    return 0;
}
