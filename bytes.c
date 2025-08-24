
#include<stdio.h>
#include<conio.h>

voiud main()
{ float a,b,c,d;
    clrscr();
    printf("\nEnter bytes: ");
    scanf("%f",&a);
    b=a/1000;
    c=a/1000000;
    d=a/1000000000;
    printf("\n%0.2f bytes is %0.2 kilobytes.",a,b);
    printf("\n%0.2f bytes is %0.2 megabytes.",a,b);
    printf("\n%0.2f bytes is %0.2 gigabytes.",a,b);
    getch();
}