
#include<stdio.h>
#include<conio.h>
void main()
{ float a,b,c,d;
    clrscr();
    printf("\nEnter length: ");
    scanf("%f",&a);
    printf("\nEnter breadth: ");
    scanf("%f",&b);
    c=a*b;
    d=2*(a+b);
    printf("\nArea of rectangle is %0.2f",c);
    printf("\nPerimeter of rectangle is %f",d);
    getch();
}
