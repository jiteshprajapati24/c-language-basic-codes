//write a program to implement queue by reversing front and rare pointer/
#include<stdio.h>
#include<stdlib.h>
#define n 5
int value,sq[5];
int f=n,r=n;
void push()
{
	if(r==0)
	{
		printf("\n queue is overflow.");
	}
	else
	{
		
		r=r-1;
		printf("\n enter the value :");
		scanf("%d",&value);
		sq[r]=value;
		if(r==n-1)
		{
			f=n-1;
		}
		//printf("%d",r);
	}
}
void display()
{
	int i;
	
//	if(f==)
//	{
//		printf("\n queue is empty.");
//	}
	//else
	//{
		for(i=f;i>=r;i--)
		{
			printf("%d \t",sq[i]);
		}
	//}
	
}
void pop()
{
	if(f==n)
	{
		printf("\n queue is underflow.");
	}
	else if(f==r)
	{
		f=n;
		r=n;
		printf("\n deleted successfully.");
	}
	else
	{
		f=f-1;
		printf("\n deleted  successfully.");
	}
	//printf("%d",f);
}
int main()
{
	int ch;
	
	
	do{
		printf("\n \n");
		printf("\n 1.push the data");
		printf("\n 2.pop the data");
		printf("\n 3.display the data");
		printf("\n 0. exit");
		printf("\n ----------------------");
		printf("\n enter your choice :");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				push();
				break;	
				
			
			case 2:
				pop();
				break;
				
			case 3:
				display();
				break;
				
			case 0:
				exit(1);
				break;
			default:
				printf("\n invalid choice.");
				
			
		}	
	}while(ch!=0);
}
