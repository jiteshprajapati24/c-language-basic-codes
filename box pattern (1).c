#include<stdio.h>
#include<conio.h>
int main()
{
    int i,j,n=10;
    clrscr();
	   for(i=0;i<=n;i++)
	   {
		      for(j=0;j<=n;j++)
		      {
			          if(i==0||i==n||j==0||j==n||(i==0 && (j==0 || j==10)) || (i==1 && (j==1 || j==9)) || (i==2 && (j==2 || j==8)) || (i==3 && (j==3 || j==7)) || (i==4 && (j==4 || j==6)) || (i==5 && (j==5 || j==5)) || (i==6 && (j==6 || j==4)) || (i==7 && (j==7 || j==3)) || (i==8 && (j==8 || j==2)) || (i==9 && (j==9 || j==1)))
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