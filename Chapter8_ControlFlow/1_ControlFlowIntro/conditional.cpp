#include <iostream>

int main() {
    int value {9};
    if (value > 10) {
        std::cout << "print 1 thing\n";
    } else {
        std::cout << "print 2 thing\n";
    }
    std::cout << "print value: " << value << '\n';
     
    return 0;
}