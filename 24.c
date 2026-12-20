#include<stdio.h>
#include<conio.h>
void main()
{
    int a;
    clrscr();
    printf("\n enter a marks out of 100 : ");
    scanf("%d",&a);
    if(a>=35)
    {
        printf("\n student is pass for this exam by %d marks.\n very good!",a);
    }
    else
    {
        printf("\n student is fail for this exam by %d marks.\n Better luck next time.",a);
    }
    getch();
}