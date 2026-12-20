#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
    int i,j;
    char a[10]='MAULIK';
     //   char str[10]=MAULIK;
    clrscr();
    for(i=0;i<=5;i++)
    {
        for(j=0;j<=5-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf(" %c",a);
        }
        a++;
        printf("\n");
    }
    for(i=5;i>=0;i--)
    {
        for(j=0;j<=5-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf(" %d",j);
        }
        printf("\n");
    }
    for(i=0;i<=3;i++)
    {
        for(j=0;j<=5-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=i;j++)
        {
            printf(" %d",j);
        }
        printf("\n");
    }
    getch();
}