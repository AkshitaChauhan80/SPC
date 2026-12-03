#include <stdio.h>

int count = 10;            // global variable, extern can refer to it

void counter()
{
    auto int a = 0;        // new variable on every call
    static int s = 0;      // keeps its value between the calls
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;        // asked to be kept in a CPU register
    extern int count;      // uses the global count

    printf("Calling counter() 4 times\n");
    for (i = 1; i <= 4; i++)
        counter();

    printf("\nValue of extern variable count = %d\n", count);
    count = count + 5;
    printf("After changing it, count = %d\n", count);
    return 0;
}
