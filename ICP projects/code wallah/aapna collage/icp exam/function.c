#include<stdio.h>
void sum(int a ,int b)
{
    int c;
    c=a+b;
    printf("sum of %d and %d is: %d",a,b,c);
}

int main()
{
    printf("in this program we will find the sum of two numbers using function :\n");
    int a,b,c;
    scanf("%d",&a);
    scanf("%d",&b);
    sum(a, b);
    return 0;
}