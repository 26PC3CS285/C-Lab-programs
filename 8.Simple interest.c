#include <stdio.h>
#include <conio.h>
main()
{
float p, t, r, si;
clrscr();
printf("Enter principal, time, rate: ");
scanf("%f %f %f", &p, &t, &r);
si = (p * t * r) / 100;
printf("\nSimple Interest is : %f", si);
getch();
}
