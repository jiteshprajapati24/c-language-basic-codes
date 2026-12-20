#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,ch;
    clrscr();
    printf("\n 1. Addition");
    printf("\n 2. Subtraction");
    printf("\n 3. Multiplication");
    printf("\n 4. Divition");
    printf("\n enter the two int values : ");
    scanf("%d %d",&a,&b);
    printf("\n enter your choice : ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1 :
        printf("\n 1. Addition : %d",a+b);
        break ;
        
        case 2 :
        printf("\n 2. Substraction : %d",a-b);
        break ;
        
        case 3 :
        printf("\n 3. Multiplication : %d",a*b);
        break ;
        
        case 4 :
        printf("\n 4. Divition : %d",a/b);
        break ;
        
        default :
        printf("\n Invalid Choice : %d",ch);
        break ;
    }
    getch();
}