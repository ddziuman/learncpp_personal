#include <iostream>

int main() {
    for (int i {1}; i < 10; i += 2) {
        std::cout << i << ' ';
    }
    std::cout << '\n';

    for (int i {100}; i > 0; i = (i/2) - 1) { // if (i/2) + 1 -- it's going to be infinite loop!
        std::cout << i << ' ';
    }
    std::cout << '\n';
}