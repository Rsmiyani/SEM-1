#include <stdio.h>

int main()
 {
    float baseSalary, bonus, finalSalary;
    int score;

    
    printf("Enter the base salary: ");
    scanf("%f", &baseSalary);
    printf("Enter the performance evaluation score (1 to 5): ");
    scanf("%d", &score);

    // Calculate the bonus based on the score
    if (score == 1 || score == 2) 
    {
        bonus = baseSalary * 0.05; // 5% bonus
    } 
    else if (score == 3) 
    {
        bonus = baseSalary * 0.10; // 10% bonus
    } 
    else if (score == 4)
    
    {
        bonus = baseSalary * 0.15; // 15% bonus
    } 
    else if (score == 5)
    {
        bonus = baseSalary * 0.20; // 20% bonus
    } 
    else 
    {
        printf("Invalid score. Please enter a score between 1 and 5.\n");
        
    }

   
    finalSalary = baseSalary + bonus;

   
    printf("The final salary is: %f\n", finalSalary);

    return 0; // Exit the program successfully
}