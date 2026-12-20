#include<stdio.h>
#include<conio.h>
#include<math.h>
void main()
{
    int no;
    float a;
    clrscr();
    printf("\n enter a number : ");
    scanf("%d",&no);
    a=sqrt(no);
    printf("square root of %d : %f",no,a);
    getch();
}