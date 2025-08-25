// write c program to reverse arrey using pointer 
#include<stdio.h>
int main()
{
    int arr[5],*ptr,i;
    ptr=arr;
    printf("Enter the elements of array\n");
    for(i=0;i<=4;i++)
    {
        scanf("%d",(arr+i));
    }
    printf("Array elements are\n");


    for(i=4;i>=0;i--)
    {
        printf("%d ",*(ptr+i));
    }
}
