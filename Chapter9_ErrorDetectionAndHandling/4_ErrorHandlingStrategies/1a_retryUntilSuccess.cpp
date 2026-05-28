#include <iostream>
#include <string>

int getGreaterThan5() {
    int number {};
    while (true) {
        std::cout << "Please, enter number greater than 5: ";
        std::cin.clear();
        std::cin.ignore(256, '\n');
        std::cin >> number;

        if (std::cin.fail() || number <= 5) {
            std::cout << "Try again.\n";
        } else {
            return number;
        }
    }
}


int main() {
    int greaterThan5 {getGreaterThan5()};
    std::cout << "This number is 100% greater than 5: " << greaterThan5 << '\n';

    return 0;
}