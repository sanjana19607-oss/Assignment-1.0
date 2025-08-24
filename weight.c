
#include<stdio.h>
#include<conio.h>

void main()
{ int a,b;
    clrscr();
    printf("\nEnter weight in gram: ");
    scanf("%d",&a);
    b=a/1000;
    printf("\nWeight in kilogram is %d kg.",b);
    getch();
}