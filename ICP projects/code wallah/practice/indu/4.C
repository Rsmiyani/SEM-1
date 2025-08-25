#include <stdio.h>
#include <math.h>


int isPrime(int n) {
    if (n <= 1) return 0; // 0 and 1 are not prime number
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0; // Not prime
    }
    return 1; // Prime
}

// Function to check if a number is an Armstrong number
int isArmstrong(int n) {
    int sum = 0, temp = n, digits = 0;

    // Count the number of digits
    while (temp != 0) {
        temp /= 10;
        digits++;
    }

    temp = n;

    // Calculate the sum of the digits raised to the power of the number of digits
    while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    return sum == n; // Return 1 if it is an Armstrong number, else 0
}

// Function to check if a number is a perfect number
int isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i; // Add the divisor
        }
    }
    return sum == n; // Return 1 if it is a perfect number, else 0
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    if (isPrime(number)) {
        printf("%d is a Prime number.\n", number);
    } else {
        printf("%d is not a Prime number.\n", number);
    }

    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    if (isPerfect(number)) {
        printf("%d is a Perfect number.\n", number);
    } else {
        printf("%d is not a Perfect number.\n", number);
    }

    return 0;
}