
#include<stdio.h>
#include<conio.h>

void main()
{ int a,b;
    printf("\nEnter amount of rupees: ");
    scanf("%d,&a");
    b=a/48;
    printf("\n%d rupees is %d dollars.",a,b);
    getch();
}