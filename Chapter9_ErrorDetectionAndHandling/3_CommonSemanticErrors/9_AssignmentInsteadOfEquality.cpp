#include <iostream>

void blowUpWorld() {
    std::cout << "Kaboom!\n";
}

int main() {
    std::cout << "Should we blow up the world again? (y/n): ";
    char c{};
    std::cin >> c;

    if (c = 'y') // uses assignment operator instead of equality operator
        blowUpWorld();

    return 0;
}