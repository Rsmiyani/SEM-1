
#include <stdio.h>

int main() {
    int arr[10];
    int i, min, max;

    // Accept 10 values from the user
    printf("Enter 10 values: \n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize min and max with the first element
    min = max = arr[0];

    // Find the minimum and maximum values
    for (i = 1; i < 10; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Display the minimum and maximum values
    printf("Minimum value: %d\n", min);
    printf("Maximum value: %d\n", max);

    return 0;
}
