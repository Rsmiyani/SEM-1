#include<stdio.h>
int main()
{
    int i,j,n;
    printf("enter the noumber :");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        if (i%2!=0)
        {
            printf("%d",i);
        }
    }
}