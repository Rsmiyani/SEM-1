#include <stdio.h>

int main() 
{ 
    int days = 400, years, months, rdays; 

    years = days / 365; 
    int remaining_days_after_years = days - (years * 365);
    months = remaining_days_after_years / 30; 
    rdays = remaining_days_after_years - (months * 30); 

    printf("Year = %d\n", years); 
    printf("Months = %d\n", months); 
    printf("Remaining days = %d\n", rdays); 

    return 0; 
}
 
