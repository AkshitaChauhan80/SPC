#include <stdio.h>

struct complex
{
    float real;
    float imag;
};

struct complex add(struct complex x, struct complex y)
{
    struct complex result;
    result.real = x.real + y.real;
    result.imag = x.imag + y.imag;
    return result;
}

int main()
{
    struct complex n1, n2, sum;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &n1.real, &n1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &n2.real, &n2.imag);

    sum = add(n1, n2);

    printf("\n(%.1f + %.1fi) + (%.1f + %.1fi) = %.1f + %.1fi\n",
           n1.real, n1.imag, n2.real, n2.imag, sum.real, sum.imag);
    return 0;
}