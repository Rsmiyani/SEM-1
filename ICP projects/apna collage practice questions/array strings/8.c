#include <stdio.h>

int main() {
    int n, i, j;
    
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    int arr[n]; 
    
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);                                                          
    }
    
    printf("Duplicate elements are: ");
    int foundDuplicate = 0; 
    int duplicateCount = 0; 

    
    for (i = 0; i < n; i++) {
        int frequency = 1; 
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                frequency++; 
            }
        }
        
        if (frequency > 1) {
        
            int alreadyCounted = 0;
            for (int k = 0; k < i; k++) {
                if (arr[k] == arr[i]) {
                    alreadyCounted = 1;
                    break;
                }
            }
            if (!alreadyCounted) {
                printf("%d (", arr[i]);
                printf("%d times) ", frequency);
                duplicateCount++; 
                foundDuplicate = 1; 
            }
        }
    }

    if (!foundDuplicate) {
        printf("No duplicates found.");
    } else {
        printf("\nTotal duplicates found: %d", duplicateCount);
    }

    return 0;
}