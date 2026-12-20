#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i;
    clrscr();
    printf("\n enter the int value of a : ");
    scanf("%d",&a);
    printf("\n %d factors : ",a);
    for(i=1;i<=a;i++)
    {
        if(a%i==0)
        {
            printf("%d,",i);
        }
    }
    getch();
}