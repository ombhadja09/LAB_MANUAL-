/* MADE BY - om bhadja
   DDU - IT - F3
   ROLL NO - 107
*/

#include<stdio.h>

// Declaring functions below //

void totalAmount (int p,float r,int n);

int main()
{

	int p,n;
	float r;
	printf("Enter principal value P: "); 
	scanf("%d",&p);

	printf("Enter rate of interest r: "); 
	scanf("%f",&r);

	printf("Enter number of years n: "); 
	scanf("%d",&n);
	
	totalAmount(p,r,n); 
  
	return 0;
}

void totalAmount (int p,float r,int n)
{
	int i;
	float total=p;
	for(i=0;i<n;i++)
			total = total*(1+r/100);	

	printf("Total amount of interest %d after %d years is %f",p,n,total); //
}
