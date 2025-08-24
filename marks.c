
#include<stdio.h>
#inlude<conio.h>

void main()
{ float a,b,c,d,e;
    clrscr();
    printf("\nEnter marks in sub1: ");
    scanf("%f",&a);
    printf("\nEnter marks in sub2: ");
    scanf("%f",&b);
    printf("\nEnter marks in sub3: ");
    scanf("%f",&c);
    d=(a+b+c)/3;
    e=a+b+c;
    printf("\nTotal marks is : %f",e);
    printf("\nAverage marks is : %f",d);
    getch();
}