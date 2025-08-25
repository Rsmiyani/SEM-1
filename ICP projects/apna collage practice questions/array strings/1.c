// accept 10 values in arrey and display minimum and maximumi
#include<stdio.h>
int main()
{
    int a[100],n;
    printf("Enter 5 values in array\n");
    scanf("%d",&n);
    for( int i=0; i<n;  i++)
    {
        printf("\n enter [%d]=",i);
        scanf("%d",&a[i]);
    }
    for( int  i=0; i<n;  i++)
    {
        printf("a[%d]=%d",i,a[i]);
    }

    
}