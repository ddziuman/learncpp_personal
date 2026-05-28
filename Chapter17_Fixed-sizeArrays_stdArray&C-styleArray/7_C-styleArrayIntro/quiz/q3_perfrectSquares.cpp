#include <iostream>
#include <iterator>
#include "../../../Playground/Chapter_I/CinInput.h"

namespace PerfectSquares {
    constexpr int perfects[4] {0, 1, 4, 9};
    constexpr int sLength {std::ssize(perfects)};
}

int main() {
    while (true) {
        auto digit {CinInput::getValue<int>("Enter a single digit integer, or -1 to quit: ", true, true).value()};
        if (digit < -1 || digit > 9) { // it would be better to place this as validator function within getValue(), but I don't know yet how to pass functions by pointer
            std::cout << "Your number is not in range [0-9] or -1. Please try again.\n";
            continue;
        }
        if (digit == -1) {
            std::cout << "Bye!\n";
            return 0;
        }

        bool isFound {false};
        for (auto p: PerfectSquares::perfects) {
            if (digit == p) {
                isFound = true;
                break;
            }
        }
        if (isFound) {
            std::cout << digit << " is a perfect square\n";
        } else {
            std::cout << digit << " is not a perfect square\n";
        }
    }

    return 0;
}