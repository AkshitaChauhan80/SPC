#include <stdio.h>

struct distance
{
    int feet;
    float inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("Enter first distance\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inch: ");
    scanf("%f", &d1.inch);

    printf("Enter second distance\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inch: ");
    scanf("%f", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // 12 inches make 1 foot
    if (sum.inch >= 12.0)
    {
        sum.inch = sum.inch - 12.0;
        sum.feet++;
    }

    printf("\nSum of distances = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}