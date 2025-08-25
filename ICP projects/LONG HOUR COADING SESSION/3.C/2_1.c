#include<stdio.h>
int main()
{
    int arr[100], arr2[100];
    int i, n1, n2, j;
    printf("Enter the no. of elements of array1 :");
    scanf("%d", &n1);
    printf("Enter the no. of elements of array2 :");
    scanf("%d", &n2);
    
    // array entering & printing 
    for(i = 0; i < n1; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("arr1 is : ");
    for (i = 0; i < n1; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for(j = 0; j < n2; j++)
    {
        scanf("%d", &arr2[j]);
    }
    printf("arr2 is : ");
    for (j = 0; j < n2; j++)
    {
        printf("%d ", arr2[j]); 
    }
    printf("\n");

    // now we will merge the two arrays
    int k = n1 + n2;
    int arr3[100]; // Declare exctra arrey  arr3 

    // Merging the two arrays
    for (i = 0; i < n1; i++) {
        arr3[i] = arr[i]; // Copy elements from arr
    }
    for (j = 0; j < n2; j++) {
        arr3[i + j] = arr2[j]; // Copy elements from arr2
    }

    // printing the merged array
    printf("Merged array is : ");
    for (i = 0; i < k; i++)
    {
        printf("%d ", arr3[i]);
    }
    printf("\n");
    // now we will sort the arry 
    for (i = 0; i < k - 1; i++) // Loop through the array
    {
        for (j = 0; j < k - i - 1; j++) // it cheaks that if the element is smaller than the next one
         {
            if (arr3[j] > arr3[j + 1]) // if yes it swaps them
             {
                // Swap arr3[j] and arr3[j + 1]
                int temp = arr3[j];// first element store in temporary variable
                arr3[j] = arr3[j + 1]; // first element change by second element
                arr3[j + 1] = temp;// it change the value of second element by first element
            }
        }
    }

    // Printing the sorted array
    printf("Sorted array in ascending order is: ");
    for (i = 0; i < k; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");
    // now we add to find k'th position element from merged arry
    // here k represents the total element of mixed arrey in 
    int position;
    printf("Enter the position (1 to %d) to find the k'th element: ", k);
    scanf("%d", &position);
    
    if (position >= 1 && position <= k) {
        printf("The element at position %d is: %d\n", position, arr3[position - 1]);
    } else {
        printf("Invalid position!\n");
    }

    return 0; 
}

    