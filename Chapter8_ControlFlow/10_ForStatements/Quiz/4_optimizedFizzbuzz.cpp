#include <iostream>

void extraFizzbuzz(int uptoCounter) {
    for (int i {1}; i <= uptoCounter; i++) {
        bool divisibleBy3 {!(i % 3)};
        bool divisibleBy5 {!(i % 5)};
        bool divisibleBy7 {!(i % 7)};

        if (divisibleBy3) {
            std::cout << "fizz";
        }

        if (divisibleBy5) {
            std::cout << "buzz";
        }

        if (divisibleBy7) {
            std::cout << "pop";
        }

        if (!(divisibleBy3 || divisibleBy5 || divisibleBy7)) {
            std::cout << i;
        }

        std::cout << '\n';
    }
}

int main() {
    extraFizzbuzz(150);

    return 0;
}