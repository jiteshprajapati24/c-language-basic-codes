#include<stdio.h>
#include<conio.h>
void main()
{
    int n,a1,r,i,j;
    float a;
    clrscr();
    printf("\n enter the square root of number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=i;j<=n;j++)
        {
            a=n/i;
            r=n%i;
            i++;
            a1=r+100;
            if(((a+10+i)*j)<=a1)
            {
                a=a1/((a+10+i)*j);
            }
        }
        printf("\n square root : %f",a);
    }
    getch();
}