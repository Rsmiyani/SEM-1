#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int score = 0;
    int answer;

    // Questions, options, and correct answers
    char *questions[] = {
        "What is the capital of France?",
        "Which language is known as the 'mother of all programming languages'?",
        "How many continents are there on Earth?",
        "Which planet is known as the Red Planet?",
        "What is the square root of 64?"
    };

    char *options[][4] = {
        {"Berlin", "Madrid", "Paris", "Rome"},
        {"Python", "C", "Java", "Assembly"},
        {"5", "6", "7", "8"},
        {"Venus", "Mars", "Jupiter", "Saturn"},
        {"6", "7", "8", "9"}
    };

    int correctAnswers[] = {3, 2, 3, 2, 3}; // Correct option indices for each question
    int numQuestions = 5;
    int order[numQuestions];

    // Seed the random number generator
    srand(time(NULL));

    // Initialize order array
    for (int i = 0; i < numQuestions; i++) {
        order[i] = i;
    }

    // Shuffle the order array to randomize questions
    for (int i = numQuestions - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = order[i];
        order[i] = order[j];
        order[j] = temp;
    }

    printf("Welcome to the Quiz Game!\n\n");

    // Ask questions in random order
    for (int i = 0; i < numQuestions; i++) {
        int qIndex = order[i];
        printf("Q%d. %s\n", i + 1, questions[qIndex]);
        
        // Display options
        for (int j = 0; j < 4; j++) {
            printf("%d. %s\n", j + 1, options[qIndex][j]);
        }
        
        // Input validation for answer
        int validInput = 0;
        while (!validInput) {
            printf("Your answer (1-4): ");
            scanf("%d", &answer);
            
            if (answer >= 1 && answer <= 4) {
                validInput = 1;
            } else {
                printf("Invalid input! Please enter a number between 1 and 4.\n");
            }
        }

        // Check answer and update score
        if (answer == correctAnswers[qIndex]) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong! The correct answer is: %s\n", options[qIndex][correctAnswers[qIndex] - 1]);
        }
        printf("\n");
    }

    // Final score
    printf("Your total score is: %d/%d\n", score, numQuestions);
    if (score == numQuestions) {
        printf("Excellent! You're a genius!\n");
    } else if (score >= numQuestions / 2) {
        printf("Good job! You did well.\n");
    } else {
        printf("Better luck next time!\n");
    }

    return 0;
}
