#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j;
    char b='A';
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(i%2==0)
            {
                printf("%d",i);
            }
            else
            {
                printf("%c",b);
            }
        }
        printf("\n");
        b++;
    }
    getch();
}