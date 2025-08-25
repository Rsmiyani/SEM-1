#include<stdio.h>
int main()
{
	int n,i,sum=0;
	printf("enter the n no.");
	scanf("%d",&n);
	for( i=0; i<=n; i++ )
	{
		if(i%2==0)
		{
		sum=sum+i;	
		}
	}
	 printf("sum is :%d",sum);
}
