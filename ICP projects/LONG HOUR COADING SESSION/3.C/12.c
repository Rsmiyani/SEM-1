#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void number_guessing_game() {
    int number, guess, attempts = 0;
    srand(time(0)); 
    number = rand() % 100 + 1;  // Random number between 1 and 100
    printf("Welcome to the Number Guessing Game!\n");
    
    do {
        printf("Enter your guess (1-100): ");
        scanf("%d", &guess);
        attempts++;

        if (guess > number) {
            printf("Too high! Try again.\n");
        } else if (guess < number) {
            printf("Too low! Try again.\n");
        } else {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts);
        }
    } while (guess != number);
}

void rock_paper_scissors() {
    int user_choice, computer_choice;
    srand(time(0));
    
    printf("Welcome to Rock, Paper, Scissors!\n");
    printf("Enter 0 for Rock, 1 for Paper, 2 for Scissors: ");
    scanf("%d", &user_choice);

    computer_choice = rand() % 3;
    printf("Computer chose: %d\n", computer_choice);


    if (user_choice == computer_choice) {
        printf("It's a tie!\n");
    } else if ((user_choice == 0 && computer_choice == 2) ||
               (user_choice == 1 && computer_choice == 0) ||
               (user_choice == 2 && computer_choice == 1)) {
        printf("You win!\n");
    } else {
        printf("You lose!\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("\nChoose a game:\n");
        printf("1. Number Guessing Game\n");
        printf("2. Rock, Paper, Scissors\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                number_guessing_game();
                break;
            case 2:
                rock_paper_scissors();
                break;
            case 3:
                printf("Exiting the program.\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
