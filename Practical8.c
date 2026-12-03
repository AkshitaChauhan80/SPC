#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // nested ternary to get the biggest one
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n\n", a, b, c, max);

    // type casting
    float f = 65.75;
    int i = (int)f;          // decimal part is lost
    char ch = (char)i;       // 65 is the ASCII value of 'A'
    float g = (float)max / 2;

    printf("float f = %.2f\n", f);
    printf("(int)f = %d\n", i);
    printf("(char)i = %c\n", ch);
    printf("(float)max / 2 = %.2f\n", g);
    printf("max / 2 without casting = %d\n", max / 2);
    return 0;
}