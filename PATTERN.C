#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,k;
    clrscr();
    for(i=10;i>=1;i--)
    {
        for(j=0;j<10-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            printf("*");
        }
        for(k=2;k<=i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(i=1;i<10;i++)
    {
        for(j=1;j<10-i;j++)
        {
            printf(" ");
        }
        for(k=0;k<=i;k++)
        {
            printf("*");
        }
        for(k=1;k<=i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
     
    getch();
}