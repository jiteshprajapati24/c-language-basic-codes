#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,r;
    clrscr();
    printf("enter the value of a");
    scanf("%d",&a);
    while(a>0)
    {
        r=a%2;
        a=a/2;
        printf("%d",r);
    }
    getch();
}