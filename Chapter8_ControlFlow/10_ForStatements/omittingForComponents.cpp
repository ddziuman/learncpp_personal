#include <iostream>

int main() {

    // Omitting the init-expression:
    {
        int i {1};
        for (; i < 10; i++) {
            std::cout << i << ' ';
        }
    }
    std::cout << '\n';

    // Omitting the condition:
    for (int i {1}; ; i++) {
        if (i == 10) {
            break;
        }

        std::cout << i << ' ';
    }
    std::cout << '\n';

    // Omitting the end-expression:
    for (int i {1}; i < 10;) {
        std::cout << i << ' ';
        i++;
    }
    std::cout << '\n';

    // Infinite loop (omitting everything)
    for (;;);
}