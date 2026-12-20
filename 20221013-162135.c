#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,a[5],temp;
    clrscr();
    for(i=0;i<5;i++)
    {
        printf("\n enter the element : ");
        scanf("%d",&a[i]);
    }
    printf("\n");
    printf("after shorting \n");
    for(i=0;i<5;i++)
    {
        printf(" %d \t",a[i]);
    }
    printf("\n before shorting \n");
    for(i=0;i<5;i++)
    {
        for(j=0;a[j]<a[j+1];j++)
        {
            if(a[j]<temp)
            {
                a[j]=temp;
                a[j]=a[j+1];
                temp=a[j+1];
            }
        }
        for(i=0;i<5;i++)
        {
            printf(" %d \t",a[i]);
        }
    }
    getch();
}