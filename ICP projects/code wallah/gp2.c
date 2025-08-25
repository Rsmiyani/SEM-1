#include<stdio.h>
int main()
{
    int i,n,a=3;
    printf("enter the value of n:");
    scanf("%d",&n);
    for(i=3; i<=n; i++)
    {
        printf("%d",a);
        a=a*4;
    }
}