
#include<stdio.h>
#include<conio.h>

void main()

{ int a,b,c;
  clrscr();
  printf("\nEnter a number: ");
  scanf("%d",&a);
  printf("\nEnter another number: ");
  scanf("%d",&b);
  c=a-b;
  printf("\nDifference of %d and %d is = %d",a,b,c);
  getch();
}