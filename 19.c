#include<stdio.h>
#include<conio.h>
void main()
{
    clrscr();
    printf("int : %lu byte\n",sizeof(int));
    printf("float : %lu byte\n",sizeof(float));
    printf("double : %lu byte\n",sizeof(double));
    printf("char : %lu byte\n",sizeof(char));
    getch();
}