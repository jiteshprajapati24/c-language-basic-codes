#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
    char str[50],dig[]='0,1,2,3,4,5,6,7,8,9',spc[]='!,@,#,$,%,^,&,*,<,>';
    int a=0,b=0,ch,i=0,v=0,j,k,l,m;
    clrscr();
    gets(str);
    printf("\n 1. length of string");
    printf("\n 2. reverse");
    printf("\n 3. count vowel"); 
    printf("\n 4. count digit"); 
    printf("\n 5. count special character");
    printf("\n Enter your choice");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        printf("\n length of string is : %d",strlen(str));
        break ;
        case 2:
        printf("\n reverse of string is : %s",strrev(str));
        break ;
        case 3:
        for(i=0;str[i]!='10';i++)
        {
            switch(str[i])
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                v++;
                break ;
            }
        }
        printf("\n total vowel is : %d",v);
        case 4:
        for(j=0;str[j];j++)
        {
            for(k=0;dig[k];k++)
            {
                if(str[j]==dig[k])
                {
                    a++;
                    break ;
                }
            }
        }
        printf("\n Total digits is : %d",a);
        case 5:
        for(l=0;str[l];l++)
        {
            for(m=0;spc[m];m++)
            {
                if(str[l]==spc[m])
                {
                    b++;
                    break ;
                }
            }
        }
        printf("\n Total special character is : %d");
        case 6:
        printf("\n invalid choice");
        break ;
    }
    getch();
}