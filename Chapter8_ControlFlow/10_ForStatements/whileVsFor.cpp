#include <iostream>

int main() {

    // 'for' version:

    for (int i {1}; i <= 10; i++) {
        std::cout << i << ' ';
    }
    std::cout << '\n';


    // 'while' version:

    {
        int i {1};
        while (i <= 10) {
            std::cout << i << ' ';
            i++;
        }
    }
    std::cout << '\n';
}