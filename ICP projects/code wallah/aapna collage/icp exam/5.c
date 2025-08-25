#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count = 0; // Initialize count to 0

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Use fgets to read the entire line including spaces

    // Loop through each character in the string
    for (int i = 0; str[i] != '\0'; i++) {
        // Check for both lowercase and uppercase vowels
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || 
            str[i] == 'o' || str[i] == 'u' || 
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || 
            str[i] == 'O' || str[i] == 'U') {
            count++; // Increment count for each vowel found
        }
    }

    printf("Number of vowels: %d\n", count); // Correct format specifier for integer
    return 0;
}