// write c program to find fibonacci using recursion
#include <stdio.h>

int fibonacci(int n) {
    if (n <= 0) {
        printf("Invalid input\n");
        return -1; // Return an error value
    } else if (n == 1) {
        return 0; // First Fibonacci number
    } else if (n == 2) {
        return 1; // Second Fibonacci number
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive calculation
    }
}

int main() {
    int n;
    printf("Enter the position of the Fibonacci number: ");
    scanf("%d", &n);
    int result = fibonacci(n);
    if (result != -1) { // Check for valid input
        printf("Fibonacci number at position %d is %d\n", n, result);
    }
    return 0;
}