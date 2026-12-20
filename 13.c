#include<stdio.h>
#include<conio.h>
void main()
{
    int a,r,a1,b=0;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    a1=a;
    while(a>0)
    {
        r=a%10;
        a=a/10;
        b=b+(r*r*r);
    }
    if(a1==b)
    {
        printf("\n Number is Armestonge : %d",a1);
    }
    else
    {
        printf("\n Number is not Armestonge : %d",a1);
    }
    getch();
}