#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,a=1;
    float sum=0;
    clrscr();
    for(i=1;i<=5;i++)
    {
        // for(j=1;j<=i;j++)
         
            printf("%d/%d+",a,i);
            sum=sum+(a/i);
         
       // printf("\n %d",sum);
    }
    printf("\n %d",sum); 
    getch();
}