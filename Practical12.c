#include <stdio.h>
#include <math.h>

int main()
{
    int num, temp, digit, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // count the digits first
    for (temp = num; temp > 0; temp = temp / 10)
        count++;

    // add digit^count for every digit
    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}