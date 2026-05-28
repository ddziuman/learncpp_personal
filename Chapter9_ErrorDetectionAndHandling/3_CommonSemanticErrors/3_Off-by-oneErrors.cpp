#include <iostream>

int main() {
    for (int count {1}; count < 5; ++count) {
        std::cout << count << ' ';
    }
    std::cout << "5 numbers have been outputted\n"; // actually only 4 will be printed!

    std::cout << '\n';

    return 0;
}