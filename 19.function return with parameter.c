#include <stdio.h>
#include <conio.h>
int add(int a, int b);
main()
{
int a, b, sum;
clrscr();
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
sum = add(a, b);
printf("\nAddition is : %d", sum);
getch();
}
int add(int a, int b)
{
return a + b;
}
