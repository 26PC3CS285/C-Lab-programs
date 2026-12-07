#include <stdio.h>
#include <conio.h>
main()
{
int a, b, ch, res;
clrscr();
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
printf("\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Modulus\nEnter choice: ");
scanf("%d", &ch);
switch(ch)
{
case 1: res = a + b; printf("\nAddition is : %d", res); break;
case 2: res = a - b; printf("\nSubtraction is : %d", res); break;
case 3: res = a * b; printf("\nMultiplication is : %d", res); break;
case 4: res = a / b; printf("\nDivision is : %d", res); break;
case 5: res = a % b; printf("\nModulus is : %d", res); break;
default: printf("\nInvalid choice");
}
getch();
}
