#include<stdio.h>
#include<conio.h>
void main()
{
    int a,a1,r,rev=0;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    a1=a;
    while(a>0)
    {
        r=a%10;
        a=a/10;
        rev=rev*10+r;
    }
    if(a1==rev)
    {
        printf("\n Number is Palindrome : %d",a1);
    }
    else
    {
        printf("\n Number is not Palindrome : %d",a1);
    }
    getch();
}