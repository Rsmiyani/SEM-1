// print the star triangle using for loop
#include<stdio.h>
int main()
{
    int i, j, n; // number of rows
    printf("enter the no for star triangle :");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=i; j++)
        {
            printf(" *");
        }
        printf("\n");
    }
}