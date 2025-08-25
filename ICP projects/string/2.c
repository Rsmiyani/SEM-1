#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char str[20];
    char str1[20];

    printf("Enter a string1: ");
    fgets(str, sizeof(str), stdin);
    // Remove newline character if present
    str[strcspn(str, "\n")] = '\0';

    printf("Enter a string2: ");
    fgets(str1, sizeof(str1), stdin);
    // Remove newline character if present
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the number for different operations (1-4): ");
    scanf("%d", &n);

    switch (n) {
        case 1: {
            int len = strlen(str);
            printf("The length of string1 is %d\n", len);
            int len1 = strlen(str1);
            printf("The length of string2 is %d\n", len1);
            break;
        }
        
        case 2: {
            strncpy(str, str1, sizeof(str) - 1);
            str[sizeof(str) - 1] = '\0'; // Ensure null termination
            printf("After copying, string1 is: %s\n", str);
            break;
        }

        case 3: {
            strncat(str, str1, sizeof(str) - strlen(str) - 1); // Prevent overflow
            printf("After concatenation, string1 is: %s\n", str);
            break;
        }

        case 4: {
            int result = strcmp(str, str1);
            printf("Comparison result: %d\n", result);
            break;
        }

        default:
            printf("Invalid choice (enter number between 1 to 4):\n");
            break;
    }

    return 0;
}