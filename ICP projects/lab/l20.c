#include<stdio.h>
int main()
{
    float a,b,c;
    printf("enter the 1st side angle:");
    scanf("%f",&a);
    printf("enter the 2nd side angle:");
    scanf("%f",&b);
    printf("enter the 3rd side angle:");
    scanf("%f",&c);
    if (a+b+c==180)
    {
        printf("triangle is valid");
    }
    else
    {
        printf("triangle is not valid");
    }
}