#include<stdio.h>
#include<conio.h>
void main()
{
    int a,i,j,k;
    clrscr();
    printf("\n enter a int number : ");
    scanf("%d",&a);
    for(i=0;i<=a;i++)
    {
        for(j=0;j<=a-i;j++)
        {
            printf(" ");
        }
        for(k=0;k<=i;k++)
        {
            if(i%2==0)
            {
                printf("*");
            }
            else
            {
                printf("%d",i);
            }
            
/*            printf("\n");*/

        }
        k++;
        printf("\n");
    }
    getch();
}