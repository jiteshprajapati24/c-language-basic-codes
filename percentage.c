#include<stdio.h>
#include<conio.h>
void main()
{
    int m1,m2,m3,m4,m5,a,b;
    clrscr();
    printf("\n enter the value of m1,m2,m3,m4,m5");
    scanf("%d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    a=m1+m2+m3+m4+m5;
    b=a*5/100;
    printf("\n percentage of marks is : %f",b);
    getch();
}