#include<stdio.h>
int ch,value,top=-1,n;
int main()
{
	int i;
	printf("\n enter the number of stack elements :");
	scanf("%d",&n);
	int stack[n];
	do{
		printf("\n");
		printf("\n 1.push the value");
		printf("\n 2.pop the value");
		printf("\n 3.display the value");
		printf("\n 0.exit");
		printf("\n------------------------");
		
		printf("\n enter your choice :");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				if(top>=n-1)
				{
					printf("\n stack is overflow");
				}
				else
				{
					top=top+1;
					printf("\n enter the value :");
					scanf("%d",&value);
					stack[top]=value;
				}
				break;
				
			case 2:
				if(top==-1)
				{
					printf("\n stack is underflow.\n");
				}
				else
				{
					top=top-1;
					printf("\n deleted sucessfully.\n");
				}
				
				break;
				
			case 3:				
				for(i=0;i<=top;i++)
				{
					printf("\t %d ",stack[i]);
				}
				break;
				
			default:
				printf("\n entee the valid choice :");
		}
	}while(ch!=0);
}
