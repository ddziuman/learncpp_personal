#include "../../../Chapter_R/3_RandomHImplementation/Random.h"
#include <iostream>

int main() {
    
    int numberToGuess {};
    char continuePlaying {};
    do {

        // Initialization stage:
        std::cout << "Let's play a game. I'm thinking of a number between 1 and 100. You have 7 tries to guess what it is.\n";
        numberToGuess = Random::get(1, 100);
        int guess {0};

        // The game itself:
        for (int guessCount {1}; guessCount <= 7; guessCount++) {
            std::cout << "Guess #" << guessCount << ": ";
            std::cin >> guess;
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
        do {
            std::cout << "Would you like to play again (y/n)? ";
            std::cin >> continuePlaying;
        } while (continuePlaying != 'n' && continuePlaying != 'y');

    } while (continuePlaying != 'n');

    return 0;
}