#include <stdio.h>

int main() {
    int n;
    do {
        printf("To enter the program press 1: ");
        scanf("%d", &n);
        
        if (n == 1) {
            float u, a, t, d;
            printf("Enter the value of velocity(m/s): ");
            scanf("%f", &u);
            printf("Enter the value of acceleration(m/(s*s)): ");
            scanf("%f", &a);
            printf("Enter the time period for which you want to find the distance (seconds): ");
            scanf("%f", &t);
            d = u * t + 0.5 * a * t * t; 
            printf("The distance travelled by the object is: %f(meters) \n", d);
        }
        
        printf("To re-enter the program press 2, or any other key to exit: ");
        scanf("%d", &n);
        
    } while (n == 2); 
    return 0; 
}