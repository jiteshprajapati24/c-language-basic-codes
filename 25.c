#include <stdio.h>
#include<conio.h>
void main()
{
    float pie = 3.14,area;
    int r;
    clrscr();
    printf("\n enter a radius of circle : ");
    scanf("%d",&r);
    area = (pie*r*r);
    printf("\n The area of the circle : %f", area);
    getch();
} 