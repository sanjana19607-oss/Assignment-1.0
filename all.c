
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c,d,e,f;
  clrcsr();
  printf("\nEnter a number: ");
  scanf("%f",&a);
  printf("\nEnter another number: ");
  scanf("%f",&b);
  c=a+b;
  d=a-b;
  e=a*b;
  f=a/b;
  printf("\nSum of %f and %f is = %f",a,b,c);
  printf("\nDifference of %f and %f is = %f",a,b,d);
  printf("\nProduct of %f and %f is = %f",a,b,e);
  printf("\nQuotient of %f and %f is = %f",a,b,f);
  getch();
}