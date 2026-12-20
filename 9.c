#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j;
    char b='A';
    clrscr();
    printf("\n enter the int value : ");
    scanf("%d",&a);
    for(i=0;i<=a;i++)
    {
        for(j=0;j<=i;j++)
        {
            printf("%c",b);
        }
        printf("\n");
        b++;
    }
    getch();
}