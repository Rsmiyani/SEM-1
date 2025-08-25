// print no 1 to n sum
#include <stdio.h>

int main() {
    int n, sum = 0, i;
    printf("Input a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }
    printf("The sum of numbers from 1 to %d is %d\n", n, sum);
    return 0;
}
