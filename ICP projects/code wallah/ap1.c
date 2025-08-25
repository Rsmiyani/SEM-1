#include<stdio.h>
int main()
{
    int i,n;
   printf("enter last no");
   scanf("%d",&n);
    for(i=4; i<=n; i=i+3)
    {        
        printf("%d ",i);
    }
}