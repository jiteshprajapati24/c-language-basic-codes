#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,a;
    clrscr();
    for(i=0;i<5;i++)
    {
        for(j=0;j<=i;j++)
        {
            printf("*",a);
        }
        printf("\n");
        a++;
    }
    getch();
}