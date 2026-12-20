/* evloution of postfix expression*/
#include<stdio.h>
#include<ctype.h>
int stack[5],top=-1,obj1,obj2,obj3,i=0;
char x;

void push(char x)
{
	top=top+1;
	stack[top]=x;
}
int pop()
{
	//top=top-1;
	
	return stack[top--];
}
int main()
{
	char str[50];
	
	printf("\n enter the string :");
	scanf("%s",str);
	
	while(str[i]!='\0')
	{
		if(isdigit(str[i]))
		{
			x=str[i]-'0';
			push(x);	
		}	
		else
		{
			obj1=pop();
			obj2=pop();
			switch(str[i])
			{
				case '+':
					obj3=obj2+obj1;
					break;
					
				case '-':
					obj3=obj2-obj1;
					break;
					
				case '*':
					obj3=obj2*obj1;
					break;
					
				case '/':
					obj3=obj2/obj1;
					break;
			}
			push(obj3);
		}
		i++;
	}	
	printf("\n the value is : %d",stack[top]);
	
	return 0;
}
