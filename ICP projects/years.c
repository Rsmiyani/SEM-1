#include <stdio.h>

int main() {
    int totalDays;      
    int years;           
    int months;          
    int remainingDays;   

    
    printf("Enter the number of days: ");
    scanf("%d", &totalDays);

    
    years = totalDays / 365;
    
    int daysAfterYears = totalDays % 365;

    
    months = daysAfterYears / 30;
    
    remainingDays = daysAfterYears % 30;

    printf("Equivalent to: %d years, %d months, and %d days\n", years, months, remainingDays);

    return 0;
}
