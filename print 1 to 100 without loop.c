#include<stdio.h>
#include<conio.h>
void main()
{
    int a;
    clrscr();
    printf("\n enter the value of a : ");
    scanf("%d",&a);
    lable :
    if(a<=100)
    {
        printf("\n %d",a);
        a++;
    }
    goto lable;
    getch();
}