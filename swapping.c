#include<stdio.h>
#include<conio.h>
void main()
{
    int a=10,b=20;
    clrscr();
    {
        printf("\n before swapping %d %d",a,b);
    }
    a=a+b;
    b=a-b;
    /*b=a-b;*/
    {
        printf("\n after swapping %d %d",a,b);
    }
}