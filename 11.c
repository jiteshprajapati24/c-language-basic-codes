#include<stdio.h>
#include<conio.h>
void main()
{
    int a;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    if(a%2==0)
    {
        printf("\n Number is even : %d",a);
    }
    else
    {
        printf("\n Number is odd : %d",a);
    }
    getch();
}