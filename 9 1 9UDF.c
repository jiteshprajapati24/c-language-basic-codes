#include<stdio.h>
#include<conio.h>
int nidhi(int b)
{
    return (b);
}
void main()
{
    int a,i,b;
    clrscr();
    printf("\n enter the int value of a : ");
    scanf("%d",&a);
    for(i=1;i<=10;i++)
    {
        b=a*i;
        printf("\n %d×%d=%d",a,i,nidhi(b));
    }
    getch();
}