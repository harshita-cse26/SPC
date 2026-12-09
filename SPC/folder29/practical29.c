#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
    float salary[3];
    float total;
};

int main()
{
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter ID, name and 3 monthly salaries of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);

        emp[i].total = 0;
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
            emp[i].total = emp[i].total + emp[i].salary[j];
        }
    }

    printf("\n%-6s%-10s%-10s%-10s%-10s%-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Total");
    for (i = 0; i < 5; i++)
    {
        printf("%-6d%-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf("%-10.0f", emp[i].salary[j]);
        printf("%-10.0f\n", emp[i].total);
    }

    return 0;
}
