#include<stdio.h>
int main()
{
float centimeter,meter,kilometer;
printf("enter the value on centimeter:");
scanf("%f",&centimeter);
meter=(centimeter)/100;
printf("the value of centimeter into meter is :%f\n",meter);
kilometer=(centimeter)/100000;
printf("the value of centimeter into meter is :%f",kilometer);
}