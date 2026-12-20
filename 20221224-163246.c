#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,n=10;
    clrscr();
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==1 || i==n || j==1 || j==n || (i%2==0 && j%2==0) || (i%2==1 && j%2==1))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    getch();
}
