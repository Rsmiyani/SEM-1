// 
#include<stdio.h>
int main()
{
	int i,n,mul=1;
	printf("input no ");
	scanf("%d",&n);
	for(i=1; i<=n; i++)
	{	
		mul=mul*i; 
	printf("\n %d",mul);
	}
	printf("\nthe ans is %d",mul);
}
