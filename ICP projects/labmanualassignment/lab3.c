//Input two numbers and prints its square and cube
#include<stdio.h>
#include<math.h>
int main()

{
	int a,b,squre1,squre2,cube1,cube2;
	printf("enter the value of a:");
	scanf("%d",&a);
	printf("enter the value of b:");
	scanf("%d",&b);
	squre1=pow(a,2);
	printf("squre of a is :%d",squre1);
	squre2=pow(b,2);
	printf("squre of b is :%d",squre2);
	cube1=pow(a,3);
	printf("cube of a is :%d",cube1);
	cube2=pow(b,3);
	printf("cube of b is :%d",cube2);
}
