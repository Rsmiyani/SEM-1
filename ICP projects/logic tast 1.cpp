#include<stdio.h>
int main()
{
	int n,i,sum=0;
	printf("enter the n value:");
	scanf("%d",&n);
	for(i=1; i<=n; i++)
	{
		printf(" \n %d",i*i);
	}
		for(i=1; i<=n; i++)
	{
	 sum=sum+i*i;	
	}
	printf("\n sum is :%d",sum);
}
