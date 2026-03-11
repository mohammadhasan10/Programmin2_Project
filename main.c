#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>


void start_header() {
    printf("--------------\n");
    printf("Welcome to Who Wants to Be a Millionaire!\n");
    printf("Please select an option.\n");
    printf("1 : Start the game\n");
    printf("0 : Exit\n");
    printf("--------------\n");
}

void show_rules() {
    printf("--------------\n");
    printf("Before we start we will check the rules of the game together.\n");
    printf("You will be asked a maximum of 15 questions.\n");
    printf("Each question offers 4 answer choices, one of which is correct.\n");
    printf("At any question, you can use the 50/50 option.\n");
    printf("This removes 2 incorrect answers.\n");
    printf("However, using this option reduces the score from 1 point to 0.5 points.\n");
    printf("--------------\n");
}

// Function to handle the first question
double ask_first_question() {
    char answer;
    double score = 0;

    printf("Question 1: What is the capital of France?\n");
    printf("a) London\n");
    printf("b) Berlin\n");
    printf("c) Paris\n");
    printf("d) Rome\n");
    printf("Do you want to use 50/50 lifeline? (y/n): ");

    char lifeline;
    scanf(" %c", &lifeline);

    if (lifeline == 'y' || lifeline == 'Y') {
        printf("50/50 used! Two wrong answers removed.\n");
        printf("a) London\n");
        printf("c) Paris\n");
        score = 0.5; 
    }
    else {
        score = 1.0;
    }

    printf("Enter your answer (a/b/c/d): ");
    scanf(" %c", &answer);

    if ((answer == 'c' || answer == 'C')) {
        printf("Correct!\n");
        return score; // return score (1 or 0.5)
    }
    else {
        printf("Wrong answer. The correct answer is c) Paris.\n");
        return 0;
    }
}

int main(void) {
    int option;

    while (1) {
        system("cls");
        start_header();

        if (scanf("%d", &option) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (option == 1) {
            system("cls");
            show_rules();
            double score = ask_first_question();
            printf("Your score: %.1f\n", score);
            printf("Game over for now! More questions coming in next assignment.\n");
            Sleep(3000);
        }
        else if (option == 0) {
            printf("Exiting the game.\n");
            Sleep(2000);
            break;
        }
        else {
            printf("Invalid option. Please try again.\n");
        }
        Sleep(2000);
    }

    return 0;
    
}
