#include<stdio.h>
#include<conio.h>
void main()
{
    int a[10];
    int i,s;
    clrscr();
    for(i=0;i<5;i++)
    {
        printf("a[%d] : ",i);
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    printf("***************");
    printf("\n sum : %d",s);
    getch();
}