#include<stdio.h>
#include<conio.h>
void main()
{
    FILE *fptr;
    char name[20];
    int age,salary;
    clrscr();
    fptr = fopen("internal storage\\JP\\data information.txt", "w");
    if(fptr=='\0')
    {
        printf("\n File is doesn't exist");
        return ;
    }
    printf("1.\n");
    printf("enter the name : ");
    gets(name);
    fprintf(fptr,"1.\n");
    fprintf(fptr,"name : %s",name);
    printf("enter the age : ");
    scanf("%d",&age);
    fprintf(fptr,"age : %d",age);
    printf("enter the salary : ");
    scanf("%d",&salary);
    fprintf(fptr,"salary : %d",salary);
    printf("2.\n");
    printf("enter the name : ");
    scanf("%s",&name);
    fprintf(fptr,"2.\n");
    fprintf(fptr,"name : %s",name);
    printf("enter the age : ");
    scanf("%d",&age);
    fprintf(fptr,"age : %d",age);
    printf("enter the salary : ");
    scanf("%d",&salary);
    fprintf(fptr,"salary : %d",salary);
    fclose(fptr);
    getch();
}