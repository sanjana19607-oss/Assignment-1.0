
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c;
    clrscr();
    printf("\nEnter base length of triangle : ");
    scanf("%f",&a);
    printf("\nEnter height of triangle: ");
    scanf("%f",&b);
    c=(a*b)/2;
    printf("\nArea of triangle is %0.2f units.",c);
    getch();
}
