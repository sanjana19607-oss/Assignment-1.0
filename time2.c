
#include<stdio.h>
#include<conio.h>

void main()
{ float a,b;
    clrscr();
    printf("\nEnter minutes: ");
    scanf("%f",&a);
    b=a/60;
    printf("\nSo %0.2f minutes are %0.2f hours.",a,b);
    getch();
}