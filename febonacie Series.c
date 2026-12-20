/*#include<stdio.h>
#include<conio.h>
void main()
{
    int a=1,b=2,c,n,i;
    clrscr();
    /*printf("\n enter the value of a :");
    scanf("%d",&a);
    printf("\n enter the value of b :");
    scanf("%d",&b);
    for(i=1;i<=5;i++)
    {
        printf("%d");
        c=a+b;
        a=b;
        b=c;
    }
    getch();
}*/
#include <stdio.h>
int main() {

  int i, n,a=0,b=1,c=a+b;

  
  printf("Enter the number : ");
  scanf("%d", &n);

  
  printf("Fibonacci Series: %d, %d, ",a,b);

  for (i =1; i <= n; ++i)
 {
    printf("%d, ",c);
    a=b;
    b=c;
    c=a+b;
  }
}
    