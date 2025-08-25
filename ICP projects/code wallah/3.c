// loop for 1 to n noumbers sum
#include<stdio.h>
int main()
{
    int n,i,sum=0;
    printf("Enter the number for sum: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        sum=sum+i;

    }
    printf("sum is :%d",sum);
}