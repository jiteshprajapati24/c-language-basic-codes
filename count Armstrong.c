#include<stdio.h>

int main()
{
    int i,r,sum=0,no,a,j;
    printf("enter the no");
    scanf("%d",&no);
    a=no;
    for(i=1;i<=no;i++)
    {
        for(j=0;i<=j;j++)
        {
            r=i%10;
            sum+=r*r*r;
            i=i/10;
        
        if(a==sum)
        {
             printf("%d",sum);
        }
        }
    }
    return 0;
}