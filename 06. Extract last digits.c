#include <stdio.h>
#include <conio.h>
main()
{
int n, last1, last2, last3;
clrscr();
printf("Enter five digit number: ");
scanf("%d", &n);
last1 = n % 10;
last2 = n % 100;
last3 = n % 1000;
printf("\nLast digit is : %d", last1);
printf("\nLast two digits are : %d", last2);
printf("\nLast three digits are : %d", last3);
getch();
}
