#include<stdio.h>
int main()
{
	int i,sum,n;
	sum=0;
	printf("input your no");
	scanf("%d",&n);
	for(i=0; i<=n; i++)
	{
		sum+=i;
	}
	printf("sum is %d",sum);
	return 0;
}
