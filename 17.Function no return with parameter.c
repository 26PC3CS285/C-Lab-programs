#include <stdio.h>
#include <conio.h>
void add(int a, int b);
main()
{
int a, b;
clrscr();
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
add(a, b);
getch();
}
void add(int a, int b)
{
int sum = a + b;
printf("\nAddition is : %d", sum);
}
