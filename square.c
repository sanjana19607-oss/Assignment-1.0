
#include<stdio.h>
#include<conio.h>

void main()
{ float a,b,c;
    clrscr();
    printf("\nEnter length of side: ");
    scanf("%f",&a);
    b=a*a;
    c=4*a;
    printf("\nArea of square is : %0.2f units.",b);
    printf("\nPerimeter of square is : %0.2f units.",c);
    getch();
}