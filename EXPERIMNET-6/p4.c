// MADE BY -om bhaadja

  // ROLL NO - 131
 
#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int i,len,is_palindrome = 1;

	printf("Enter a string: ");
	scanf("%s",str);

	len = strlen(str); 
	{
		if(str[i] != str[len-1-i]) 
		{
			is_palindrome = 0; 
			break;
		}
	}	

	if(is_palindrome==1)
		printf("\nGiven string is palindrome\n");

	else
		printf("\nGiven string is not palindrome\n");
	return 0;
}
