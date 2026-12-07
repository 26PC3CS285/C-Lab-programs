#include <stdio.h>
#include <conio.h>
main()
{
char ch;
clrscr();
printf("Enter upper case character: ");
scanf("%c", &ch);
ch = ch + 32;
printf("\nLower case character is : %c", ch);
getch();
}
