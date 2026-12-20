#include<stdio.h>    
#include<conio.h>
int main()
{  
    int a[10][10],b[10][10];
    int c[10][10],d[10][10];
    int e[10][10],f[10][10];
    int mul1[10][10],mul2[10][10];
    int r1,r2,r3,r4,c1,c2,c3,c4,i,j,k;    
    clrscr();
    printf("enter the number of row=");    
    scanf("%d",&r1);    
    printf("enter the number of column=");    
    scanf("%d",&c1);    
    printf("enter the first matrix element=\n");    
    for(i=0;i<r1;i++)    
    {    
        for(j=0;j<c1;j++)    
        {    
            scanf("%d",&a[i][j]);    
        }    
    }    
    printf("enter the number of row=");    
    scanf("%d",&r2);    
    printf("enter the number of column=");    
    scanf("%d",&c2);     
    printf("enter the second matrix element=\n");    
    for(i=0;i<r2;i++)    
    {    
        for(j=0;j<c2;j++)    
        {    
            scanf("%d",&b[i][j]);    
        }        
    }    
    if(r1==r2 && c1==c2)
    {
    printf("multiply of the matrix=\n");    
    for(i=0;i<r1;i++)    
    {    
        for(j=0;j<c1;j++)    
        {    
            mul1[i][j]=0;    
            for(k=0;k<c1;k++)    
            {    
                mul1[i][j]+=a[i][k]*b[k][j];    
            }    
        }    
    }        
    for(i=0;i<r2;i++)    
    {    
        for(j=0;j<c2;j++)    
        {    
            printf("%d\t",mul1[i][j]);    
        }    
        printf("\n");    
    }    
    }
    else
    {
        printf("\n Multiplication is not available");
    }
    , number of row=");    
    scanf("%d",&r3);    
    printf("enter the number of column=");    
    scanf("%d",&c3);    
    printf("enter the first matrix element=\n");    
    for(i=0;i<r3;i++)    
    {    
        for(j=0;j<c1;j++)    
        {    
            scanf("%d",&c[i][j]);    
        }    
    }    
    printf("enter the number of row=");    
    scanf("%d",&r2);    
    printf("enter the number of column=");    
    scanf("%d",&c2);     
    printf("enter the second matrix element=\n");    
    for(i=0;i<r2;i++)    
    {    
        for(j=0;j<c2;j++)    
        {    
            scanf("%d",&d[i][j]);    
        }        
    }    
    if(r1==r2 && c1==c2)
    {
    printf("multiply of the matrix=\n");    
    for(i=0;i<r1;i++)    
    {    
        for(j=0;j<c1;j++)    
        {    
            mul2[i][j]=0;    
            for(k=0;k<c1;k++)    
            {    
                mul2[i][j]+=c[i][k]*d[k][j];    
            }    
        }    
    }        
    for(i=0;i<r2;i++)    
    {    
        for(j=0;j<c2;j++)    
        {    
            printf("%d\t",mul2[i][j]);    
        }    
        printf("\n");    
    }    
    }
    else
    {
        printf("\n Multiplication is not available");
    }
    
    getch();  
}  