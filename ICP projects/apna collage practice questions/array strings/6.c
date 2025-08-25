#include <stdio.h>

void deleteElement(int a[], int *size, int element) {
    int found = 0;
    for (int i = 0; i < *size; i++) {
        if (a[i] == element) {
            found = 1;
            for (int j = i; j < *size - 1; j++) {
                a[j] = a[j + 1];
            }
            (*size)--;
            break;
        }
    }
    if (!found) {
        printf("Element not found in the array.\n");
    }
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int size = 5;
    int element;

    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("Enter the number to delete: ");
    scanf("%d", &element);

    deleteElement(a, &size, element);

    printf("Modified array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}