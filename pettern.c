#include<stdio.h>
#include<conio.h>
void main(){
	int i,j;

	for(i=1;i<=5;i++)
	{
		for(j=i;j<=5+i;j++)
		{
			printf("%5d",j);
		}
		printf("\n");
	}
	getch();
}
