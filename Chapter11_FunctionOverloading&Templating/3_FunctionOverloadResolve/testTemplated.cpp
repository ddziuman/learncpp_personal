#include <iostream>


void printInt(int x) {
    std::cout << x << '\n';
}

template <typename T>
void printInt(T x) {
    std::cout << "123" << '\n';
}

int main() {
    printInt(34L); // exactly matching 'printInt(T)'
}