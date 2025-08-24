
#include<stdio.h>
#include<conio.h>

void main()

{ int a,b,c;
  clrscr();
  printf("\nEnter dividend: ");
  scanf("%d",&a);
  printf("\nEnter divisor: ");
  scanf("%d",&b);
  c=a/b;
  printf("\nQuotient is %d",&c);
  getch();
}