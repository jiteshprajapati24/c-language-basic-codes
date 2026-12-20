#include<stdio.h>

int main()
{
    int i,j;
    for(i=1;i<=6;i++)
    {
        for(j=1;j<=i;j++)
        {
           printf("%d",j);
        /*   j++;
      /*      printf("\n");*/
        }
        printf("\n");
       
        j++;
        
        
    }
    return 0;
}