#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, high, low;
    float avg;
    int A[2][2], B[2][2], C[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    avg = (float)total / 5;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    // matrix addition
    printf("\nEnter elements of first 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of second 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("\nSum of the matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}