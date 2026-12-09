#include <stdio.h>

int main()
{
    int i, j, a = 0, b = 1, next, n, sum = 0;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N (using continue)
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
            continue;          // skip odd numbers
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
    printf("\n(c) Loop Initial Condition is : i < 4 and inner loop is : j < 4\n(stops when i=2, j=2): ");
    for (i = 1; i <= 3; i++)
    {
        for (j = 1; j <= 3; j++)
        {
            printf("(%d,%d) ", i, j);
            if (i == 2 && j == 2)
                goto stop_search;   // exits BOTH loops at once
        }
    }

stop_search:
    printf("\nExited nested loops via goto.\n");

    return 0;
}
