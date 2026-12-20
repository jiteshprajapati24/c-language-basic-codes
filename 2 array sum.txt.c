#include<stdio.h>
#include<conio.h>
void main()
{
    int a[5];
    int b[5];
   // int c[5];
    int sum1=0,sum2=0,i,c;
    clrscr();
    for(i=0;i<5;i++)
    {
        printf("a[%d] : ",i);
        scanf("%d",&a[i]);
        sum1=sum1+a[i];
    }
    printf("\n sum a[5] : %d",sum1);
    printf("\n*****************************\n");
    for(i=0;i<5;i++)
    {
        printf("b[%d] : ",i);
        scanf("%d",&b[i]);
        sum2=sum2+b[i];
    }
  //  printf("\n sum a[5] : %d",a[i]);
    printf("\n sum b[5] : %d",sum2);
    printf("\n*****************************\n");
    c=sum1+sum2;
    printf("sum c[5] : %d",c);
    printf("\n*****************************\n");
    getch();
}