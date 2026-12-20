#include<stdio.h>
#include<string.h>
#include<conio.h>
void main()
{
   /* printf("Hello world!");
    return 0;*/
    char str[10];
    clrscr();
    printf("enter the string");
    scanf("%s",&str);
    printf("%s",strrev(str));
    getch();
}