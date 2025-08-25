// find maximum among 3 noumbers
#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter the value of a:");
    scanf("%d",&a);
     printf("enter the value of b:");
    scanf("%d",&b);
    printf("enter the value of c:");
    scanf("%d",&c);

    d=(a>b)?a:b;
    d=(b>c)?b:c;
    d=(a>c)?a:c;
    printf("the maximum no is :%d",c);

}