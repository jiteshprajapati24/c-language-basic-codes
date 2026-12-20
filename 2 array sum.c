#include<stdio.h>
#include<conio.h>
void main()
{
    int a[5];
    int b[5];
   // int c[5];
    int sum=0,i,c;
    clrscr();
    for(i=0;i<=5;i++)
    {
        printf("a[%d] : ",i);
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    printf("\n sum a[5] : %d",a[i]);
    for(i=0;i<5;i++)
    {
        printf("b[%d] : ",i);
        scanf("%d",&b[i]);
        sum=sum+b[i];
    }
  //  printf("\n sum a[5] : %d",a[i]);
    printf("\n sum b[5] : %d",b[i]);
    c=a[i]+b[i];
    printf("sum c[5] : %d",c);
    getch();
}