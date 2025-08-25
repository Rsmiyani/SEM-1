//write a program to create.initialize and use pointer
#include<stdio.h>
void main(){
    int arr[5],*ptr,i;
    ptr=arr;
    printf("\nenter array elements\n");
    for(i=0; i<5; i++){
        scanf("%d",(arr+1));
    }
    printf("\narray elemrnts");
        for(i=0;i<5;i++)
        {
            printf("%d",*(ptr+1));
        }
}