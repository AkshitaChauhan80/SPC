#include <stdio.h>
int main()
{
    int a = 8, b = 5;
    printf("Arithmetic Operators\n");
    printf("1. Addition : %d + %d = %d\n", a, b, a + b);
    printf("2. Subtraction : %d - %d = %d\n", a, b, a - b);
    printf("3. Division : %d / %d = %d\n", a, b, a / b);
    printf("4. Multiplication : %d * %d = %d\n", a, b, a * b);
    printf("5. Modulus : %d %% %d = %d\n\n", a, b, a % b);

    printf("Relational Operators\n");
    printf("1. Equal to : %d == %d = %d\n", a, b, a == b);
    printf("2. Not equal to : %d != %d = %d\n", a, b, a != b);
    printf("3. Greater than : %d > %d = %d\n", a, b, a > b);
    printf("4. Less than : %d < %d = %d\n", a, b, a < b);
    printf("5. Greater than or equal to : %d >= %d = %d\n", a, b, a >= b);
    printf("6. Less than or equal to : %d <= %d = %d\n\n", a, b, a <= b);

    int x = 1, y = 0;
    printf("Logical Operators\n");
    printf("1. Logical AND : %d && %d = %d\n", x, y, x && y);
    printf("2. Logical OR : %d || %d = %d\n", x, y, x || y);
    printf("3. Logical NOT : !%d = %d\n\n", x, !x);

    int c = a;
    printf("Assignment Operators (Initial c = %d)\n", c);
    c += b; printf("1. c += %d -> %d\n", b, c);
    c -= b; printf("2. c -= %d -> %d\n", b, c);
    c *= b; printf("3. c *= %d -> %d\n", b, c);
    c /= b; printf("4. c /= %d -> %d\n\n", b, c);

    int val = a;
    printf("Increment and Decrement Operators (Starting with val = %d)\n", val);
    printf("1. Post-increment (val++) : %d (val is now %d)\n", val++, val);
    printf("2. Pre-increment (++val) : %d\n", ++val);
    printf("3. Post-decrement (val--) : %d (val is now %d)\n", val--, val);
    printf("4. Pre-decrement (--val) : %d\n\n", --val);

    unsigned int p = 5, q = 3; 
    printf("Bitwise Operators (p = %u, q = %u)\n", p, q);
    printf("1. Bitwise AND (p & q) : %u\n", p & q);
    printf("2. Bitwise OR (p | q) : %u\n", p | q);
    printf("3. Bitwise XOR (p ^ q) : %u\n", p ^ q);
    printf("4. Left Shift (p << 1) : %u\n", p << 1);
    printf("5. Right Shift (p >> 1) : %u\n", p >> 1);
    return 0;
}