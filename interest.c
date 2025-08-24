
#include<stdio.h>
#include<conio.h>
 void main()
 { float a,b,cd;
    clrscr();
    printf("\nEnter principal amount: ");
    scanf("%f",&a);
    printf("\nEnter rate of interest: ");
    scanf("%f",&b);
    printf("\nEnter time in years: ");
    scanf("%f",&c);
    d=(a*b*c)/100;
    printf("\nSimple interest is %f.",d);
    getch();
 }
 