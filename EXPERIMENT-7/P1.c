// MADE BY - 0m bhadja
 //  ROLL NO - 107
 

#include<stdio.h>

// Declaring function below //

void Printline(void);
int main()
{
	printf("Below this line = sign will be printed 81 times\n");
	Printline(); // Calling Printline function //

	return 0;
}

void Printline(void)
{
	int i;
	for(i=0;i<82;i++)
		printf("=");

}
