
#include<stdio.h>
#include<conio.h>

void main
{ float a,b,temp;
    clrscr();
    printf("\nEnter a number A: ");
    scanf("%f",&a);
    printf("\nEnter another number B: ");
    temp=a;
    a=b;
    b=temp;
    printf("\nThe swapped numbers are: \nA = %f \nB = %f",a,b);
    getch();
}