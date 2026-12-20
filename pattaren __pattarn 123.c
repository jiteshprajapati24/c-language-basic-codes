#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,k,l;
    clrscr();
    for(i=0;i<10;i++)
    {
        for(j=0;j<10-i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            printf("%d",k); 
        }
       /* for(k=2;k<=i;k++)
        {
            printf("%d",k); 
        }*/
        for(l=2;l<=i;l++)
        {
            printf("%d",l);
        }
        printf("\n");
    }
    getch();
}v