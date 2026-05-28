#include <iostream>
#include "io.h"

int main() {
    std::cout << "Enter two numbers (+):\n";
    writeAnswer(readNumber() + readNumber());

    return 0;
}