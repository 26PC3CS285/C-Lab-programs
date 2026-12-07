#include <stdio.h>
#include <conio.h>
main()
{
int n, i, ch;
clrscr();
printf("Enter n value: ");
scanf("%d", &n);
printf("\n1.For loop\n2.While loop\nEnter choice: ");
scanf("%d", &ch);
switch(ch)
{
case 1:
for(i = 1; i <= n; i++)
printf("%d ", i);
break;
case 2:
i = 1;
while(i <= n)
{
printf("%d ", i);
i++;
}
break;
default: printf("\nInvalid choice");
}
getch();
}
