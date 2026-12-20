#include<stdio.h>
#include<conio.h>
void main()
{
    int a[5],i,temp,j;
    clrscr();
    printf("enter the element\n");
    printf("------------------------\n");
    for(i=0;i<5;i++)
    {
        printf("a[%d] : ",i); 
        scanf("%d",&a[i]);
    }
    printf("\n Before Shorting : "); 
    for(i=0;i<5;i++)
    { 
        printf("%4d",a[i]);
    }
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i]; 
                a[i]=a[j]; 
                a[j]=temp;
            }
        }
    }
    printf("\n*******************************************");
    printf("\n After Sorting :");
    for(i=0;i<5;i++)
    {
        printf("%4d",a[i]);
    }
    getch();
}