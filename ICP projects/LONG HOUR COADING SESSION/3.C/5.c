#include <stdio.h>
#include <string.h>

int main() {
    char roman[20]; 
    int decimal = 0; 
    int i; 
    printf("Enter a roman numeral: ");
    scanf("%s", roman);
    //  we find Length of the roman number in  string
    int length = strlen(roman);
    // Loop through each character in the roman number
    for (i = 0; i < length; i++) {
        // Check the value of the current roman character
        if (roman[i] == 'I') {
            decimal += 1; // I is 1
        } else if (roman[i] == 'V') {
            decimal += 5; // V is 5
        } else if (roman[i] == 'X') {
            decimal += 10; // X is 10
        } else if (roman[i] == 'L') {
            decimal += 50; // L is 50
        } else if (roman[i] == 'C') {
            decimal += 100; // C is 100
        } else if (roman[i] == 'D') {
            decimal += 500; // D is 500
        } else if (roman[i] == 'M') {
            decimal += 1000; // M is 1000
        } else {
            printf("Invalid roman numeral character: %c\n", roman[i]);
            return 1; // Exit if invalid character is found
        } 
    }
    // Print the decimal equivalent
    printf("The decimal equivalent is: %d\n", decimal);
    return 0; 
}