#include<stdio.h>
int main()
{
    int n,j,i;
    printf("Enter the number of square starts in one row or colom: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1; j<=n; j++)
        {
            printf(" *");
        }
        printf("\n");
    }

    
}