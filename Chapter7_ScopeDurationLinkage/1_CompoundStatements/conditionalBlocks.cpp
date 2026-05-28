#include <iostream>

int main() {
    int a = 5;
    // Single statement conditional:
    if (a == 5)
        std::cout << "a equals 5";

    // Multiple statement conditional blocks:
    if (a >= 5) {
        std::cout << "Statement 1";
        std::cout << "statement 2";
    } else {
        std::cout << "Statement 3";
        std::cout << "Statement 4";
    }

    return 0;
}