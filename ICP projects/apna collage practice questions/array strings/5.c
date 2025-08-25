#include <stdio.h>

int main() {
    
    int arr[5] = {1, 2, 3, 4, 5};
    
    
    int index = 2;
    int newValue = 10; 


    if (index >= 0 && index < 5) {
        arr[index] = newValue;
    } else {
        printf("Index out of bounds!\n");
        return 1; 
    }

   
    printf("Modified array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0; 