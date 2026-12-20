#include<stdio.h>

int main()
{
    int i,j,k=0,m=1;
    for(i=1;i<6;i++)
    {
        for(j=1;j<i;j++)
        {
           k++;
           printf("%5d",k);
          //  m=k+1;
         //   printf("%5d",m);     
        }    
      
        m=k+1;
        printf("%5d",m);     
        printf("\n");
        
   }
    return 0;
}

/*#include<stdio.h>

int main()
{
    int i,j;
    for(i=1;i<5;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%3d",i+j-1);
        }
       printf("\n");
    }
    return 0;
}*/