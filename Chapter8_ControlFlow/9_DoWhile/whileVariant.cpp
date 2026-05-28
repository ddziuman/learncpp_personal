#include <iostream>

int main() {
    int selection {}; // value initialized to 0, but what if 0 was an option? or -1 was an option?

    while (selection < 1 || selection > 4) { // loop condition is tested before user even could enter anything
        std::cout << "Please make a selection: \n";
        std::cout << "1) Addition\n";
        std::cout << "2) Subtraction\n";
        std::cout << "3) Multiplication\n";
        std::cout << "4) Division\n";
        std::cin >> selection;
    }

    // do something with selection here
    // such as a 'switch' statement

    std::cout << "You selected option #" << selection << '\n';

    return 0;
}