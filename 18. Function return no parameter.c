#include <stdio.h>
#include <conio.h>
int add();
main()
{
int sum;
clrscr();
sum = add();
printf("\nAddition is : %d", sum);
getch();
}
int add()
{
int a, b;
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
return a + b;
}
