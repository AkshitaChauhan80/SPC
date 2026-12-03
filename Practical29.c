#include <stdio.h>

struct employee
{
    int id;
    char name[20];          // array within structure
    float salary[3];        // salary of last 3 months
};

int main()
{
    struct employee emp[2];     // array of structure
    int i, j;
    float total;

    for (i = 0; i < 2; i++)
    {
        printf("Employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\nID\tName\t\tTotal Salary\n");
    printf("\n");
    for (i = 0; i < 2; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total += emp[i].salary[j];
        printf("%d\t%-10s\t%.2f\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}