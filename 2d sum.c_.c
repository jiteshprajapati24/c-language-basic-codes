#include<stdio.h>
#include<conio.h>
void main() 
{
    int i,j,sum;
    int a[3][3];
    int b[3][3];
    clrscr();
    printf("\nEnter elements of 1st matrix:\n");
    for (i=0;i<3;i++)
    {
        for (j = 0; j < 3;j++) 
        {
            printf("a[%d][%d] : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of 2nd matrix:\n");
    for (i = 0;i<3;i++)
    {
        for (j = 0; j < 3;j++)
        {
             printf("b[%d][%d] : ", i, j);
             scanf("%d", &b[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            sum[i][j] = a[i][j]*b[i][j];
            printf("%d",sum[i][j]);
        }
    }
    getch();
}
