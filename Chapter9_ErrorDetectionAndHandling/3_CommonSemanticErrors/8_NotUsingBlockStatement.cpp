#include <iostream>

void blowUpWorld() {
    std::cout << "Kaboom!\n";
}

int main() {
    std::cout << "Should we blow up the world again? (y/n): ";
    char c{};
    std::cin >> c;

    if (c == 'y')
        std::cout << "Okay, here we go...\n";
        blowUpWorld(); // Will always execute (should be inside compound block statement)

    return 0;
}