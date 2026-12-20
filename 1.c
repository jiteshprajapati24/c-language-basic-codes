#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j;
    clrscr();
    printf("\n Enter the int number : ");
    scanf("%d",&a);
    for(i=0;i<=a;i++)
    {
        for(j=0;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}