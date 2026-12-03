#include <stdio.h>
// defining macro constant using #define
#define real_age 26
int main()
{
int fake_age = 30, dif;
/*
Throughout the main() function, the value of real_age will remain
exactly the same. Another example of #define is #define Pi 3.14
*/ 
dif = fake_age - real_age;
printf ("The real age is : %d\n",real_age);
printf ("The fake age is : %d\n",fake_age);
printf ("The difference in ages is : %d\n",dif);
return 0;
}