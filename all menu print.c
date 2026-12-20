#include<stdio.h>
#include<conio.h>
void main()
{
    int ch,a,b,c,e[10],n,i,j,k,ch1,n1,n2,sum=0;
    clrscr();
    printf("\n 1. Greatest Number ");
    printf("\n 2. Triangle Pattern ");
    printf("\n 3. hotale menu");
    printf("\n 4. 2d Array");
    printf("\n enter your choice : ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        printf("\n enter three number : ");
        scanf("%d %d %d",&a,&b,&c);
        if(a>b && a>c)
        {
            printf("\n %d is a greatest Number.",a);
        }
        else if(b>a && b>c)
        {
            printf("\n %d is a greatest Number.",b);
        }
        else if(c>a && c>b)
        {
            printf("\n %d is a greatest Number.",c);
        }
        else
        {
            printf("%d,%d and %d are equal Number.",a,b,c);
        }
        break ;
        
        case 2:
        printf("\n enter the int number : ");
        scanf("%d",&n);
        for(i=0;i<=n;i++)
        {
            for(j=0;j<=n-i;j++)
            {
                printf(" ");
            }
            for(k=0;k<=i;k++)
            {
                printf(" *");
            }
            printf("\n");
        }
        break ;
        
        case 3:
        printf("\n1. Tulshi ");
        printf("\n2. MTB");
        printf("\n3. Ashopalav");
        printf("\n4. Triangle Pattern ");
        printf("\n enter your choice : ");
        scanf("%d",&ch1);
        switch(ch1)
        {
            case 1:
            printf("\n 1. Tulshi");
            break ;
            
            case 2:
            printf("\n 2. MTB");
            break ;
            
            case 3:
            printf("\n 3. Ashopalav");
            break ;
            
            case 4:
            printf("\n enter the int number : ");
            scanf("%d",&n1);
            for(i=0;i<=n1;i++)
            {
                for(j=0;j<=n1-i;j++)
                {
                    printf(" ");
                }
                for(k=0;k<=i;k++)
                {
                    printf(" *");
                }
                printf("\n");
            }
            break ;
            
            default :
            printf("\n invalid choice : %d",ch1);
            break ;
        }
        break ;
                
        case 4:
        printf("\n enter the int value : ");
        scanf("%d",&n2);
        for(i=0;i<n2;i++)
        {
            printf("e[%d] : ",i);
            scanf("%d",&e[i]);
            sum=sum+e[i];
        }
        printf("\n*******************\n");
        printf("sum : %d",sum);
        break ;
        
        default :
        printf("\n invalid choice : %d",ch);
        break ;
    }
    getch();
}