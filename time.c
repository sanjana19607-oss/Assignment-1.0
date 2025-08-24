
#include<stdio.h>
#include<conio.h>
void main()
{ int a,b;
    clrscr();
    printf("\nEnter hour: ");
    scanf("%d",&a);
    b=a*60;
    printf("\nThere are %d minutes in %dv hours.",b,a);
    getch();
}