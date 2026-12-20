#include<stdio.h>
#include<conio.h>
void main()
{
    int a[3][3]={10,20,30,40,50,60,70,80,90,100};
    int i,j;
    clrscr();
    for(i=0;i<3;i++)
    {
        for(j=0;j<i;j++)
        {
            printf("%5d",a[i][j]);
        }
    }
    getch();
}