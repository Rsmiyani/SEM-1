#include<stdio.h>
int main()
{
	int n;
	printf("enter the marks:");
	scanf("%2d",&n);
	if (n>90)
	{
		printf("grade A");
	}	
	else if (n>80)
	{
		printf("grade A2");
	}
	else if (n>65)
	{
		printf("grade b1");
	}
	else if (n>45)
	{
		printf("grade b2");
	}
	else
	{
		printf("fail!!!");
	}
}
