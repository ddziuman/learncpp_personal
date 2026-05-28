#include "inputHandling.h"
#include <iostream>
#include <limits>

namespace InputHandling {
    bool hasUnextractedInput() {
        return !std::cin.eof() && std::cin.peek() != '\n';
    }

    void ignoreInput() {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    void fixFlushInput() {
        std::cin.clear();
        ignoreInput();
    }

    bool failedExtractionHandled() {
        if (!std::cin) {
            // Failure case #1: EOF
            if (std::cin.eof()) {
                std::cout << "Program input stream was unexpectedly interrupted by OS. Terminating...\n";
                std::exit(0);
            }

            // Failure case #2: Invalidity
            fixFlushInput();
            return true;
        }
        return false;
    }
}