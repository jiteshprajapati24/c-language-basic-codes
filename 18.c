#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        printf("%d,",i);
        i++;
    }
    getch();
}