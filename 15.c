#include<stdio.h>
#include<conio.h>
void main()
{
    int a=0,b=1,c,n,i;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        c=a+b;
        a=b;
        b=c;
        printf("%d,",c);
    }
    getch();
}