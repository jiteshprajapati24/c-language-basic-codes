#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,k;
    clrscr();
    for(i=0;i<10;i++)
    {
        for(j=0;j<10-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            if(i%2==0)
            {
                printf("+");
            }
            else
            {
                printf("*");
            }
        }
        for(k=2;k<=i;k++)
        {
            if(i%2==0)
            {
                printf("+");
            }
            else
            {
                printf("*");
            }
        }
       /* for(k=1;k<=i;k++)
        {
            printf("+");
        }*/
        printf("\n");
    }
    getch();
}