#include <stdio.h>

int isPrime(int num);

int main()
{
    int low, high, i;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}

int isPrime(int num)
{
    int i, flag = 1;

    if (num <= 1)
    {
        flag = 0;
    }
    else
    {
        for (i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
            {
                flag = 0;
                break;
            }
        }
    }

    return flag;
}