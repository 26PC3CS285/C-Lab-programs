#include <stdio.h>
#include <conio.h>
main()
{
int a;
char ch;
float b;
clrscr();
printf("Enter integer value: ");
scanf("%d", &a);
printf("Enter character value: ");
scanf(" %c", &ch);
printf("Enter float value: ");
scanf("%f", &b);
printf("\nInteger value = %d", a);
printf("\nCharacter value = %c", ch);
printf("\nFloat value = %f", b);
getch();
}
