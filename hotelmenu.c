#include<stdio.h>
#include<conio.h>
void main()
{
    int ch,ch1;
    clrscr();
 /*   Menu :*/
    printf("\n 1. Chinese");
    printf("\n 2. Panjabi");
    printf("\n 3. South Indian");
    printf("\n 4. Complete Your Order");
    printf("\n Enter your choice");
    scanf("%d",&ch);
    Menu :
    switch(ch)
    {
        case 1:
        printf("\n 1. Chinese");
        printf("\n***********************");
        printf("\n 1. Manchurian");
        printf("\n 2. Chinese Bhel");
        printf("\n 3. 3-Rise");
        printf("\n 4. Go to main menu");
        printf("\n Enter your choice");
        scanf("%d",&ch1);
        switch(ch1)
        {
            case 1:
            printf("\n 1. Manchurian");
            break ;
            
            case 2:
            printf("\n 2. Chinese Bhel");
            break ;
            
            case 3:
            printf("\n 3. 3-Rise");
            break ;
            
            case 4:
            goto Menu ;
            break ;
        }
        break ;
        
        case 2:
        printf("\n 2. Panjabi");
        printf("\n***************************");
        printf("\n 1. Paneer Butter Masala");
        printf("\n 2. Paneer Angara");
        printf("\n 3. Sahi Paneer");
        printf("\n Enter your choice");
    }
}