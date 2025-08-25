// Verify the formula a=p*(1+(r/100)/n)-p
#include<stdio.h>
int main()
{
	float a,p,r,n;
	printf("enter the value of p:");
	scanf("%f",&p);
	printf("enter the value of r:");
	scanf("%f",&r);
	printf("enter the value of n:");
	scanf("%f",&n);
	a=p*(1+(r/100)/n)-p;
	printf("the value of t is :%f",a);
	
	
	
	
}
