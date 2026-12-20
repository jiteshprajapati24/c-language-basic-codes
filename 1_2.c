#include<stdio.h>
#include<conio.h>
void main()
{
    int a=0,n,i,j,b=0,c=0;
    clrscr();
    printf("\n enter a int value : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<i;j++)
        {
            printf("+1/%d",b);
            b++;
        }
        
    c=a+b
  
  //  printf("%d",b);   
        for(i=0;i<n;i++)
        {
            printf("%d",c);
            a=b;
            b=c;
            c=a+b;
        }
    }
    printf("\n sum : ");
    getch();
}