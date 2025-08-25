#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, c = 0;
    int inWord = 0; // Flag to indicate if we are inside a word

    printf("Enter the string: ");
    fgets(str,20, stdin); // Use fgets instead of gets for safety

    for (i = 0; i < strlen(str); i++) {
        // Check for spaces, tabs, and newlines
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
            inWord = 0; // We are not in a word
        } else {
            // We found a character that is not a space, tab, or newline
            if (inWord == 0) {
                c++; // Increment word count
                inWord = 1; // We are now in a word
            }
        }
    }

    printf("The number of words is: %d\n", c);
    return 0;
}