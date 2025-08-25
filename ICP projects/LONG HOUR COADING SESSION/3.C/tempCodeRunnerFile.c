#include <stdio.h>
#include <string.h>

int main() {
    int choice;
    char str1[100], str2[100], result[200];
    
    // Display the menu
    printf("String Built-in Functions Menu:\n");
    printf("1. Length of a string (strlen)\n");
    printf("2. Copy a string (strcpy)\n");
    printf("3. Concatenate two strings (strcat)\n");
    printf("4. Compare two strings (strcmp)\n");
    printf("5.reverse string (strrev)\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);
    getchar(); // To consume the newline character after the choice input

    switch (choice) {
        case 1:
            printf("Enter a string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = 0; // Remove newline character
            printf("Length of the string: %lu\n", strlen(str1));
            break;

        case 2:
            printf("Enter source string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = 0; // Remove newline character
            strcpy(result, str1);
            printf("Copied string: %s\n", result);
            break;

        case 3:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = 0; // Remove newline character
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = 0; // Remove newline character
            strcpy(result, str1); // Copy first string to result
            strcat(result, str2); // Concatenate second string
            printf("Concatenated string: %s\n", result);
            break;

        case 4:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = 0; // Remove newline character
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = 0; // Remove newline character
            int cmpResult = strcmp(str1, str2);
            if (cmpResult == 0) {
                printf("Strings are equal.\n");
            } else if (cmpResult < 0) {
                printf("First string is less than second string.\n");
            } else {
                printf("First string is greater than second string.\n");
            }
            break;
        case 5:
            printf("Enter a line of text: ");
            fgets(str1, sizeof(str1), stdin);
            strrev(str1);// str rev function is used for reverse string
            printf("Reversed string: %s\n", str1);
            break;

            default:
            printf("Invalid choice! Please select a number between 1 and 5.\n");
            break;
    }

    return 0;
}