#include <stdio.h>
#include <conio.h>
main()
{
int m1, m2, m3, tot;
float avg;
clrscr();
printf("Enter marks of three subjects: ");
scanf("%d %d %d", &m1, &m2, &m3);
tot = m1 + m2 + m3;
avg = tot / 3;
printf("\nTotal value is : %d", tot);
printf("\nAverage value is : %f", avg);
getch();
}
