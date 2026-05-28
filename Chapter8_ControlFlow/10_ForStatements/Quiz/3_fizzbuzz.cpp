#include <iostream>

void fizzbuzz(int uptoCounter) {
    for (int i {1}; i <= uptoCounter; i++) {
        bool divisibleBy3 {!(i % 3)};
        bool divisibleBy5 {!(i % 5)};

        if (divisibleBy3 && divisibleBy5) {
            std::cout << "fizzbuzz\n";
        } else if (divisibleBy3) {
            std::cout << "fizz\n";
        } else if (divisibleBy5) {
            std::cout << "buzz\n";
        } else {
            std::cout << i << '\n';
        }
    }
}

int main() {
    fizzbuzz(15);
    
    return 0;
}