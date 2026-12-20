#include <stdio.h>
#include <string.h>
int main()
{
    char s[50];  
    int i,n,c=0;
    printf("Enter  the string : ");
    gets(s);
    n=strlen(s);
    for(i=0;i<n;i++)  
    {
        	if(s[i]==s[n-i-1])
        	c++;
   	}
    if(c==i)
    {
	    printf("%s is palindrome",s);
    }
    else
    {
        printf("%s is not palindrome",s);
    }
    return 0;
}