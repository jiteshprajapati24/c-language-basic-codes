#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j=1,number;
    clrscr();
    printf("enter the int value of number");
    scanf("%d",&number);
    for(i=1;i<=number;i++)
    {
        j=j*i;
        printf("\n %d",j);
    }
    getch();
}