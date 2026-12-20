#include<stdio.h>
#include<conio.h>
void main()
{
    int a[5],i,temp,j;
    clrscr();
    for(i=0;i<5;i++)
    {
        printf("Enter an element :"); 
        scanf("%d",&a[i]);
    }
    printf("\n Before Shorting : "); 
    for(i=0;i<5;i++)
    { 
        printf("%4d",a[i]);
    }
    temp=a[i]; 
    for(i=0;i<5;i++)
    {
       /* for(j=i+1;j<5;j++)
        {*/
            if(temp<a[i])
            {
                temp=a[i];
             /*   a[i]=temp;
                 a[j]=temp;*/
            }
        
    }
    
    printf("\n*******************************************");
    printf("%4d",temp);
   /* printf("\n After Sorting :");
    for(i=0;i<5;i++)
    {
        printf("%4d",a[i]);
    }*/
    getch();
}

    