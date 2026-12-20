#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,a;
    clrscr();
    for(i=5;i>=0;i--)
    {
        for(j=5;j>=i;j--)
        {
            printf("*",a);
        }
        printf("\n");
        a--;
    }
    getch();
}
