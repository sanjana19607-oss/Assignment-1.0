
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c;
    clrscr();
    printf("\nEnter gross sale value in Rs. : ");
    scanf("%f",&a);
    b=(10*a)/100;
    printf("\nAmount deducted for 10 percent sales is : %f ",b);
    c=a-b;
    printf("\nNet sales is Rs. %f.",c);
    getch();
}