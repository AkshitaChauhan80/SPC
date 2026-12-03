#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        //if n = 0 or n < i then its not natural number anymore
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}