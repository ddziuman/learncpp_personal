#include <iostream>

void printA() {
    std::cout << "A\n";
}

void printB();

void printB() {
    std::cout << "B\n";
}

int main() {
    printA(); // definition from header1
    printB(); // definition from header2

    return 0;
}