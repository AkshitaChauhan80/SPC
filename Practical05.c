#include <stdio.h>
// global variable with global scope
float discount = 0.2;
int main()
{
 /*constant variable and local variables naming conventions*/
 int const price = 300;
 char produc = 'A';
 int final_price;
 final_price = price - (discount * price);

 printf("The price of product %c is : %d\n",produc,price);

    printf("After discount (%.2f%%), the price of product %c is : %d",discount*100,produc,final_price);
    return 0;
}