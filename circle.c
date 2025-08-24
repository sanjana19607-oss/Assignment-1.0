
#include<stdio.h>
#include<conio.h>

void new()

{ float a,b;
    clrscr();
    printf("\nEnter radius of circle");
    scanf("%f",&a);
    b=(22*a*a)/7;
    printf("\nArea of circle of %f units.",b);
    getch();
}
