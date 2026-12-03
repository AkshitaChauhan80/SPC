#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d\n", i + 1);
        printf("Roll no: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nRoll\tName\t\tMarks\n"); // \t for tab
    printf("\n");
    for (i = 0; i < 3; i++)
        printf("%d\t%-10s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}