#include <iostream>

int getValue() {
    return 5;
}

int main() {
    std::cout << getValue << '\n'; // intended 'getValue()', got function pointer 'getValue', converted to boolean 'true'

    return 0;
}