#include <stdio.h>
int main()
{
 char name[50];
 int age;
 float sub1, sub2, sub3, total, percentage;
 printf("Enter student name: ");
 scanf("%s", name);

 printf("Enter age: ");
 scanf("%d", &age);
 printf("Enter marks in three subjects (out of 100): ");
 scanf("%f %f %f", &sub1, &sub2, &sub3);
 total = sub1 + sub2 + sub3;
 percentage = (total / 300.0) * 100.0;

 // Printing details in a clean, formatted layout
 printf("\n  \n");
 printf("          REPORT CARD           \n");
 printf("\n");
 printf("Name       : %s\n", name);
 printf("Age        : %d years\n", age);
 printf("Subject 1  : %.2f\n", sub1);
 printf("Subject 2  : %.2f\n", sub2);
 printf("Subject 3  : %.2f\n", sub3);
 printf("\n");
 printf("Total Marks: %.2f / 300\n", total);
 printf("Percentage : %.2f%%\n", percentage);
 printf("\n");
 return 0;
}