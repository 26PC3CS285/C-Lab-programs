#include <stdio.h>
#include <conio.h>
main()
{
int units;
float bill;
clrscr();
printf("Enter units consumed: ");
scanf("%d", &units);
if(units <= 100)
bill = units * 2;
else if(units <= 200)
bill = 200 + (units - 100) * 3;
else
bill = 500 + (units - 200) * 5;
printf("\nElectricity Bill Amount is : %f", bill);
getch();
}
