#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,count=0;
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=0;i<a;i++)
    {
        for(i=0;i<a;i++)
        {
            if(i%i==0)
            {
                count++;
            }
        }
        if(count==2)
        {
            printf("\n Number is Prime : %d",i);
        }
        else
        {
            printf("\n Number is not Prime : %d",i);
        }
    }
    getch();
}