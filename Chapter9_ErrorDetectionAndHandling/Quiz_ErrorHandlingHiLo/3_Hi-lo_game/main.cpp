#include "hilo.h"
#include "Random.h"
#include <iostream>

// Hi-Lo game update for it to handle input errors from user
// 1. Handle invalid guesses ('x' instead of  a 1-100 number)
// 2. Handle out of bounds guess (101 instead of 1-100)
// 3. Handle extraneous input cases (36x instead of 36)
// etc.

int main() {
    const int maxGuesses {7};
    int numberToGuess {};
    char continuePlaying {};
    do {
        // Init stage
        std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have " << maxGuesses << " tries to guess what it is.\n";
        numberToGuess = Random::get(1, 100);
        int guess {0};

        // Game stage:
        for (int guessCount {1}; guessCount <= maxGuesses; guessCount++) {
            guess = InputHandling::HiLo::getGuessNumber(guessCount);
            if (guess < numberToGuess) {
                std::cout << "Your guess is too low.\n";
            } else if (guess > numberToGuess) {
                std::cout << "Your guess is too high.\n";
            } else {
                break;
            }
        }

        // Print game result:
        if (guess != numberToGuess) {
            std::cout << "Sorry, you lose. The correct number was " << numberToGuess << ".\n";
        } else {
            std::cout << "Correct! You win!\n";
        }

        // Ask to play again:
        continuePlaying = InputHandling::HiLo::getContinue();

    } while (continuePlaying != 'n' && continuePlaying != 'N');

    return 0;
}