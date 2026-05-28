#include "hilo.h"
#include "inputHandling.h"
#include <iostream>

namespace InputHandling::HiLo {
    int getGuessNumber(int guessCount) {
        // Profilactic clear before any input (?):
        // InputHandling::fixFlushInput();
        while (true) {
            std::cout << "Guess #" << guessCount << ": ";
            int guess {};
            std::cin >> guess;
            if (InputHandling::failedExtractionHandled()) {
                std::cout << "Oops: couldn't decipher your number. Try again\n";
                continue;
            }
            if (InputHandling::hasUnextractedInput()) {
                std::cout << "Oops: too much input for a single number. Try again\n";
                InputHandling::ignoreInput();
                continue;
            }
            if (validateGuessNumber(guess)) {
                return guess;
            }
            std::cout << "Oops: guess has to be in range 1-100. Try again\n";
        }
    }

    char getContinue() {
        // Profilactic before any input (?):
        // InputHandling::fixFlushInput();
        while (true) {
            std::cout << "Would you like to play again (y/n)?";
            char yesNo {};
            std::cin >> yesNo;
            if (InputHandling::failedExtractionHandled()) {
                std::cout << "Oops: couldn't decipher your answer. Try again\n";
                continue;
            }
            if (InputHandling::hasUnextractedInput()) {
                std::cout << "Oops: too much input for a y/n!. Try again\n";
                InputHandling::ignoreInput();
                continue;
            }
            if (validateContinue(yesNo)) {
                return yesNo;
            }
            std::cout << "Oops: please choose 'y' for yes or 'n' for no. Try again\n";
        }
    }

    bool validateGuessNumber(int guess) {
        if (guess < 1 || guess > 100)
            return false;

        return true;
    }

    bool validateContinue(char yesNo) {
        if (yesNo != 'y' && yesNo != 'n' && yesNo != 'Y' && yesNo != 'N')
            return false;
        
        return true;
    }
}