#include<stdio.h>
int q[10],f=0,r=0,i,value;
void push(int n)
{
	if(r==n)
	{
		printf("\n queue is overfow.");
	}
	else
	{
		r=r+1;
		printf("\n enter the elements :");
		scanf("%d",&value);
		q[r]=value;
		if(r==1)
		{
			f=f+1;
		}
	}
}
void pop()
{
	if(f==r)
	{
		printf("\n queue is underflow.");
		f=0;
		r=0;
	}
	else
	{
		f=f+1;
		printf("\n deleted successfully.");
	}
}
void display()
{
	if(f==0 || r==0)
	{
		printf("\n queue is empty.");
	}
	else
	{
		for(i=f;i<=r;i++)
		{
			printf("%d \t",q[i]);
		}	
	}
	
}
int main()
{
	int ch,n;
	printf("\n enter the number of elements :");
	scanf("%d",&n);
	
	do{
		printf("\n 1.push the value");
		printf("\n 2.pop the value.");
		printf("\n 3. display the value.");
		printf("\n ----------------------------");
		printf("\n enter the choice :");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				push(n);
				break;
				
			case 2:
				pop();
				break;
			
			case 3:
				display();
				break;
		}
	}while(ch<4);
}
