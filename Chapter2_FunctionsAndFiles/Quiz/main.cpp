#include <iostream>
#include "io.h"

int main() {
    std::cout << "Enter the integer number A: ";
    int a = readNumber();

    std::cout << "Enter the integer number B: ";
    int b = readNumber();

    writeAnswer(a + b);

    return 0;
}
