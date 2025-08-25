#include <stdio.h>

int main() {
    int size, n;

    // Get the size of the array from the user
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size]; // Declare the array with the specified size

    // Get the elements of the array from the user
    printf("Enter the elements of the array: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Get number of rotations from user
    printf("Enter the number of times to rotate the array: ");
    scanf("%d", &n);

    // Adjust n to be within the bounds of the array size
    n = n % size;

    // Perform the rotations
    for (int i = 0; i < n; i++) {
        int lastElement = arr[size - 1];
        
        for (int j = size - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        
        arr[0] = lastElement;
    }

    printf("Array after shifting right %d times: ", n);
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}