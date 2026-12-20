#include<stdio.h>
#include<conio.h>
void main()
{
    int ch;
    clrscr();
    printf("\n 1.int ");
    printf("\n 2.float ");
    printf("\n 3.double ");
    printf("\n 4.char ");
    printf("\n enter your choice : ");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        printf("\n 1. int : %lu byte",sizeof(int));
        break ;
        
        case 2:
        printf("\n 2. float : %lu byte",sizeof(float));
        break ;
        
        case 3:
        printf("\n 3. double : %lu byte",sizeof(double));
        break ;
        
        case 4:
        printf("\n 4. char : %lu byte",sizeof(char));
        break ;
        
        default : 
        printf("\n invalid choice : %d",ch);
        break ;
    }
    getch();
}