  	#include <stdio.h>
	int main() 
	{
	float total_price,chairs,one_chair;
	printf("enter the total price of chairs:");
	scanf("%f",&total_price);
	printf("enter the total no. of chairs:");
	scanf("%f",&chairs);
	one_chair=total_price/chairs;
	printf("the price of one chair is :%f",one_chair);
}
