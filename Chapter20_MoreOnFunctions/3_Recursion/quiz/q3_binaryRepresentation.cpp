#include "CinInput.h"
#include <iostream>
#include <cassert>
#include <math.h>

bool isPositive(int num) {
    return num > 0;
}

void printBinary(int num) {
    // function will get 0 only if it's the first call
    if (num >= -1 && num <= 1) { // termination condition (zero input)
        std::cout << num;
        return;
    }

    printBinary(num / 2); // integer division!
    std::cout << std::abs(num % 2);
}

void printBinary_Solution(unsigned int num) { // unsigned int > INT_MAX is basically identical to negative 'int' in binary representation (so we can work only with positives)
    if (num > 1) {
        printBinary_Solution(num / 2);
    }
    std::cout << num % 2; // the only upgrade to this solution would be: to make POSITIVE numbers to also print in 32-bit format (assuming 'int' is 4 bytes)
}

int main() {
    int positiveNum {CinInput::getValue<int>("Enter an integer: ", true, true, isPositive).value()};
    printBinary(15);
    std::cout << '\n';
    printBinary(4);
    std::cout << '\n';
    printBinary(positiveNum);
    std::cout << '\n';
    printBinary(-75);
    std::cout << '\n';
    printBinary(-6);
    std::cout << '\n';
    printBinary(0);
    std::cout << '\n';

    std::cout << "Binary (solution):\n";
    printBinary_Solution(15);
    std::cout << '\n';
    printBinary_Solution(4);
    std::cout << '\n';
    printBinary_Solution(positiveNum);
    std::cout << '\n';
    printBinary_Solution(-75);
    std::cout << '\n';
    printBinary_Solution(-6);
    std::cout << '\n';
    printBinary_Solution(0);
    std::cout << '\n';

    return 0;
}