//Input two numbers and prints its square and cube
#include<stdio.h>
#include<math.h>
int main()

{
	int a,b,squre1,squre2,cube1,cube2;
	printf("\nenter the value of a:");
	scanf("%d",&a);
	printf("\nenter the value of b:");
	scanf("%d",&b);
	squre1=pow(a,2);
	printf("squre of a is :%d\n",squre1);
	squre2=pow(b,2);
	printf("\nsqure of b is :%d",squre2);
	cube1=pow(a,3);
	printf("\ncube of a is :%d",cube1);
	cube2=pow(b,3);
	printf("\ncube of b is :%d",cube2);
}
