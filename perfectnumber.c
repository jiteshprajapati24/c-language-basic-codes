#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,sum=0;
    clrscr();
    printf("\n enter the int value of a : ");
    scanf("%d",&a);
    for(i=1;i<a;i++)
    {
        if(i%a==1)
        {
            sum=sum+i;
        }
    }
    if(a==sum)
    {
        printf("\n perfect no : %d",sum);
    }
    else
    {
        printf("\n not perfect no : %d",sum);
    }
    getch();
}