#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j;
    char c='A';
    clrscr();
    for(i=0;i<5;i++)
    {
        for(j=0;j<=i;j++)
        {
            printf("%2c",c);
        }
        printf("\n");
        c++;
    }
    getch();
}