#include <iostream>

// A program that plays rock, paper, scissors with the user.

// Declare functions
std::string pick_random();
int get_winner(std::string user_choice, std::string comp_choice);

int main() { // Main function
    // Declare variables for user and computer choice
    std::string user_choice;
    std::string comp_choice;
    bool play_again = true;

    // Welcome user and ask for their choice
    std::cout << "Let's play Rock, Paper, Scissors!\n";
    
    while (play_again) {
        std::cout << "Enter Rock, Paper, or Scissors: ";
        std::cin >> user_choice;

        // Pick Rock, Paper, or Scissors
        comp_choice = pick_random();

        // Logic for handling ties
        while (user_choice == comp_choice) {
            std::cout << "We picked the same thing! Try again. Pick Rock, Paper, or Scissors: ";
            std::cin >> user_choice;
            comp_choice = pick_random();
        }

        // Determine winner
        int winner = get_winner(user_choice, comp_choice);

        std::cout << "I picked " << comp_choice << " and you picked " << user_choice << ".\n";

        if (winner == 1) {
            std::cout << "You win!\n";
        }
        else if (winner == 2) {
            std::cout << "I win!\n";
        }

        // Ask if user wants to play again
        std::cout << "Play again? Enter Y to play again, or any key to exit: ";
        std::string play_again_request;
        std::cin >> play_again_request;

        if (play_again_request == "Y") {
            play_again = true;
        }
        else {
            play_again = false;
        }
    }

    return 0;
}

std::string pick_random() {
    /* Pick a random choice between rock, paper, and scissors
    0 for rock, 1 for paper, 2 for scissors
    Return a string, not the integer */

    std::string choice;

    srand(time(0)); // Seed the random number generator
    int rand_choice = rand() % 3; // Generate random number between 0 and 2
    if (rand_choice == 0) {
        choice = "Rock";
    }
    else if (rand_choice == 1) {
        choice = "Paper";
    }
    else if (rand_choice == 2) {
        choice = "Scissors";
    }

    return choice;
}

int get_winner(std::string user_choice, std::string comp_choice) {
    /* Determine the winner based on user and computer choice
    user wins -> 1, comp wins -> 2

    Rules:
    - Rock beats scissors
    - Scissors beats paper
    - Paper beats rock */

    if (user_choice == "Rock") {
        if (comp_choice == "Scissors") {
            return 1;
        }
        else if (comp_choice == "Paper") {
            return 2;
        }
    }
    else if (user_choice == "Paper") {
        if (comp_choice == "Rock") {
            return 1;
        }
        else if (comp_choice == "Scissors") {
            return 2;
        }
    }
    else if (user_choice == "Scissors") {
        if (comp_choice == "Paper") {
            return 1;
        }
        else if (comp_choice == "Rock") {
            return 2;
        }
    }
    return 0;
}