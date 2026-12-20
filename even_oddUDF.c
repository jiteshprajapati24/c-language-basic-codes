#include<stdio.h>
#include<conio.h>
int nidhi(int a)
{
  //  int a;
    return(a);
}
void main()
{
    int a;
    clrscr();
    printf("\n enter the int value of a : ");
    scanf("%d",&a);
    if(a%2==0)
    {
        printf("%d is even number",nidhi(a));
    }
    else
    {
        printf("%d is odd number",nidhi(a));
    }
    getch();
}