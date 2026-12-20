#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
    int str[100],r,a,i,len;
    clrscr();
    printf("\n enter the int value of a : ");
    scanf("%d",&a);
    len=strlen(str[a]);
    printf("\n len : %d",len);
    for(i=0;i<len;i++)
    {
        r=a%10;
        a=a/10;
       // printf("\n first digit : %d",a);
    }
    printf("\n first digit : %d",a);
    
    getch();
}