
#include<stdio.h>
#include<conio.h>

void main()
{ float a,b,c,d;
    clrscr();
    printf("\nEnter gross salary (in Rs.): ");
    scanf("%f",&a);
    printf("\nAllowance is 10 percent of gross salary. ");
    b=(10*a)/100;
    printf("\nTherefore allowance is Rs. %f.",b);
    c=(3*a)/100;
    printf("\nDeduction is 3 percent of gross salary.");
    printf("\nTherefore deducted amount is Rs.%f,c");
    d=(a+b)-c;
    printf("\nSo net salary is Rs. %f.",d);
    getch();
}