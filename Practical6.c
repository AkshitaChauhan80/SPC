#include <stdio.h>
int main() {
 int a = 20, b = 6;
 short int small_num = 100;
 long int big_num = 100000;
 float price = 12.50;
 char grade = 'B';

 // printing sizes using sizeof()
 printf("int: %zu bytes\n", sizeof(a));
 printf("short int: %zu bytes\n", sizeof(small_num));
 printf("long int: %zu bytes\n", sizeof(big_num));
 printf("float: %zu bytes\n", sizeof(price));
 printf("char: %zu byte\n\n", sizeof(grade));

 //arithmetic operations
 printf("Sum of %d and %d: %d\n",a,b, a + b);
 printf("Difference of %d and %d: %d\n",a,b, a - b);
 printf("Product of %d and %d: %d\n",a,b, a * b);
 //type conversion
 printf("Division of %d and %d: %.2f\n",a,b, (float)a / b);
 printf("Remainder of %d and %d: %d\n",a,b, a % b);
 return 0;
}