#include<stdio.h>
#include<conio.h>
void main()
{
    int a,a1,rev,r;
    clrscr();
    printf("\n enter the int value of a");
    scanf("%d",&a);
    a1=a;
    while(a>0)
    {
        r=a%10;
        rev=rev*10+r;
        a=a/10;
    
        printf("\n %d",rev);
    }
    if(rev==a1)
    {
        printf("\n Number is Palindrome : %d");
    }
    else
    {
        printf("\n Number is Non-Palindrome : %d");
    }
    getch();
}