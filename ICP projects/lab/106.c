#include<stdio.h>
int main()
{
    int i,j,n=1;
    for(i=1; i<=5; i++)
    {
        for(j=n; j>=n-i; j--)
        {
            printf("%d",j);
        }
        printf("\n");
    }

}