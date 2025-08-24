
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b;
    clrscr();
    printf("\nEnter temperature in fahrenheit: ");
    scanf("%f",&a);
    b=(5/9)*(a-32);
    printf("\nTemperature in fahrenheit is %f",b);
    getch()
}