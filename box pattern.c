#include<stdio.h>
#include<conio.h>
int main()
{
    int i,j,n=10;
    clrscr();
	   for(i=1;i<=n;i++)
	   {
		      for(j=1;j<=n;j++)
		      {
			          if(i==1||i==n||j==1||j==n||(i==n/2 && j==n/2)||(i==2 && (j==2 || j==9)) || (i==3 && (j==3 || j==8)) || (i==4 && (j==4 || j==7)) || (i==5 && (j==5 || j==6)) || (i==6 && (j==6 || j==5)) || (i==7 && (j==7 || j==4)) || (i==8 && (j==8 || j==3)) || (i==9 && (j==9 || j==2)))
	          		{
		         		    printf("*");
		          	}
           		else
	         			{
		            			printf(" ");
			         	}

	      	}
		      printf("\n");
    }
	   getch();
}