#include<stdio.h>
int main()
{
    int n,i,r;
    printf("enter your no:");
    scanf("%d",&n);
    if (n<=0)
    {
        printf("the noumber is not prime");
    }
    for(i = 2; i <= n / 2; i++)
    {
        if (n%i==0)
        {
            r=1;
            break;
        }

    }
    if (r=0)
    {
        printf("prime no");
    }
    else
    {
        printf("not prime");
    }
}