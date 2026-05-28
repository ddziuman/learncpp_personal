#include <iostream>

int main() {
    
    int count {0};

    while (true) {
        std::cout << "Enter 'e' to exit this loop or any other character to continue: ";
        char ch{};
        std::cin >> ch;

        if (ch == 'e')
            break;

        ++count;
        std::cout << "We've iterated " << count << " times\n";
    }

    // Here, with the help of 'break', the logic is much simplified
    // (no extra boolean variable or block layer)

    return 0;
}