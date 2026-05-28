#include <iostream>

int main() {

    char ch {};
    while (true) {
        std::cout << "Enter a character to work with: ";
        std::cin >> ch;

        if (ch == 'n') {
            return 0;
        }
    }


    return 0;
}