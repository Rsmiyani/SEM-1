// sum of 1 to n noumbers using function
#include<stdio.h>

// Function to calculate the sum of the first n natural numbers
int sum(int n)
{
    // Base case: if n is 1, return 1
    if (n == 1)
        return 1;
    else
        // Recursive case: return n plus the sum of the first (n-1) numbers
        return n + sum(n - 1);
}

int main() {
    
    int n;
    printf("Enter a number: ");
    scanf("%d", &n); // Read input from the user
    printf("Sum of first %d natural numbers is: %d\n", n, sum(n)); // Print the result
    return 0;
}



















