#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=a;i>=0;i--)
    {
        for(j=0;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}