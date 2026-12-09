#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int i, j = strlen(str) - 1;
    char temp;

    for (i = 0; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main()
{
    char s1[50], s2[50];
    int choice, result;

    do
    {
        printf("\n----- String Functions Menu -----\n");
        printf("1. strlen  2. strcpy  3. strcat  4. strcmp  5. strrev  6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length of string = %d\n", (int)strlen(s1));
                break;

            case 2:
                printf("Enter a string to copy: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;

            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result < 0)
                    printf("First string is smaller than second   string\n");

                else
                    printf("First string is greater than second string\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverseString(s1);
                printf("Reversed string = %s\n", s1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
