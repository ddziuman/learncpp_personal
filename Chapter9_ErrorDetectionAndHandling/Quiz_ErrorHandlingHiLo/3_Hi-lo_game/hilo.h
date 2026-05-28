#ifndef HILO_H
#define HILO_H
#include <iostream>

namespace InputHandling::HiLo {
    int getGuessNumber(int guessCount);
    char getContinue();
    bool validateGuessNumber(int guess);
    bool validateContinue(char yesNo);
}

#endif