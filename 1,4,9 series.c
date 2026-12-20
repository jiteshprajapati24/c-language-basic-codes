#include<stdio.h>
#include<conio.h>
void main()
{
    int n,i;
    clrscr();
    printf("\n enter the int number");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("\n %d",i*i);
    }
    getch();
}