#include<stdio.h>
#include<conio.h>
void main() 
{
    int i,j,sum[3][3];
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
    printf("\n 1st matrix : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%5d",a[i][j]);
        }
        printf("\n");
    }
    printf("\n 2ed matrix : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%5d",a[i][j]);
        }
        printf("\n");
    }
    printf("\n sum of 1st and 2ed matrix : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            sum[i][j] = a[i][j]+b[i][j];
            printf("%5d",sum[i][j]);
        }
        printf("\n");
    }
    getch();
}
