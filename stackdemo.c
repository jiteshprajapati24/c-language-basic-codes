#include<stdio.h>
int top=-1,value,i;
int main()
{
     int ch,n;
     printf("Enter the elements of stack : ");
     scanf("%d",&n);
     int stack[n];
     do{
         printf("\n 1. Push");
         printf("\n 2. Pop");
         printf("\n 3. Display");
         printf("\n 4. Exit");

         printf("Enter your choice : ");
         scanf("%d",&ch);
         
         switch(ch)
         {
                   case 1:
                        if(top>=n-1)
                        {
                                    printf("Stack is Overflow.");
                        }
                        else
                        {
                            top=top+1;
                            printf("Enter the value : ");
                            scanf("%d",&value);
                            stack[top]=value;
                        }
                        break;
                   
                   case 2:
                        if(top==-1)
                        {
                                   printf("Stack is Underflow.");
                        }
                        else
                        {
                            top=top-1;
                            printf("Deleted Succesfully.");
                        }
                        break;
                        
                   case 3:
                        for(i=0;i<=top;i++)
                        {
                                           printf("\t %d",stack[i]);
                        }
                        break;
                   
                   default:
                           printf("ENter Valid Choice.");
                   }
         }while(ch!=0);
}
