#include<stdio.h>

int main()
{
    //printf("Hello world!");
    //return 0;
    int month,year,day;
    printf("year\n");
    scanf("%d",&year);
    printf("month\n");
    scanf("%d",&month);
    printf("day\n");
    scanf("%d",&day);
    
    if(month<=12 && day<=31)
     {
        if((day>=1||day<=31 )&&
       ( month==1||month==3||month==5||
        month==7||month==8|| month==10
        || month==12))
       {
        printf("valid");
       }
        if(day==29 && month==2)
        
        { 
          if((year%400==0)||
        (year%100!=0)&&(year%4==0))
        
        
            {
                printf("valid");
            }
           else
            {
                printf("invalid");
            
            }
        }
      }      
    
    else
        {
            printf("invalid");
        }
     
        return 0;
}