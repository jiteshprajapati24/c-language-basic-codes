#include<stdio.h>
#include<conio.h>
void nidhi()
{
    int *r;
    int r1;
    double pi=3.14;
    printf("\n enter the int value of r1 : ");
    scanf("%d",&r1);
    r=&r1;
    printf("\n area of circle : %f",(pi**r**r));
}
void main()
{
    clrscr();
    nidhi();
    getch();
}