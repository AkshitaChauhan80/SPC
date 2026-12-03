#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("V = u + at = %.2f\n", V);
    printf("S = ut + 1/2at^2 = %.2f\n\n", S);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b + 9 * c);
    printf("T = 2a + sqrt(b+9c) = %.2f\n\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}