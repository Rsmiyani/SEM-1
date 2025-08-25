//Write a c program on Given an unsorted array arr[] of size N. Rotate the array to the left (counter-clockwise direction) by D steps, where D is a positive integer. 

#include<stdio.h>
int main()
{
    int arr[100], n, d, i, j, temp;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]); 
        }
        printf("Enter the number of steps to rotate the array: ");
        scanf("%d", &d);
        for (i = 0; i <d; i++)
        {
            temp = arr[0];// first element store in temp 
            for (j = 0; j < n - 1; j++)
            {
                arr[j] = arr[j + 1]; // shift all elements to left
            }
                arr[n - 1] = temp; // last element is assigned to first position
            }
                printf("Array after rotation: ");
                for (i = 0; i < n; i++)
                {
                    printf("%d ", arr[i]);
                }
                    return 0;


}