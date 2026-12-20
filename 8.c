#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j,k;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=0;i<=a;i++)
    {
        for(j=0;j<=a-i;j++)
        {
            printf(" ");
        }
        for(k=0;k<=i;k++)
        {
            if(i%2==0)
            {
                printf("*");
            }
            else
            {
                printf("+");
            }
        }
        for(k=1;k<=i;k++)
        {
            if(i%2==0)
            {
                printf("*");
            }
            else
            {
                printf("+");
            }
        }
        printf("\n");
    }
    getch();
}