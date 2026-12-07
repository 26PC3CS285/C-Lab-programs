#include <stdio.h>
#include <conio.h>
main()
{
int n, i, fact = 1, count = 0, temp;
clrscr();
printf("Enter a number: ");
scanf("%d", &n);
temp = n;
while(temp > 0)
{
count++;
temp = temp / 10;
}
for(i = 1; i <= n; i++)
fact = fact * i;
printf("\nFactorial of %d is : %d", n, fact);
printf("\nCount of digits is : %d", count);
getch();
}
