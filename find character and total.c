#include<stdio.h>
#include<conio.h>
void main()
{
    int i,c=0;
    clrscr();
    char s[]=" computer programming",chr;
    printf("%s\n",s);
    strlen(s);
    printf("enter the chr :");
    scanf("%c",&chr);
    for(i=1;s[i]!='\0';i++)
    {
        if(chr==s[i])
        {
            c++;   
        }
    /*    printf("total occurrence:%d",c);*/
    }
    printf("total occurrence:%d",c);
    getch();
}
/*
#include <stdio.h>
int main() {
    char str[1000], ch;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to find its frequency: ");
    scanf("%c", &ch);

    for (int i = 0; str[i] != '\0'; ++i) {
        if (ch == str[i])
            ++count;
    }

    printf("Frequency of %c = %d", ch, count);
    return 0;
}*/
    