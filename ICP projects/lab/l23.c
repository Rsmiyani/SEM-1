#include<stdio.h>
int main()
{
    int x,y;
    printf("enter the value of x:");
    scanf("%d",&x);
     printf("enter the value of y:");
    scanf("%d",&y);
    x=x+y;
    y=x-y;
    x=x-y;
    printf("the value of a is %d & the value of b is %d",x,y);
}