#include "consoleIO.h"
#include <iostream>

bool charIs(char ch, char target) {
    return ch == target;
}

int main() {
    std::cout << "Enter a double value: ";
    double a {getDoubleFromUser()};

    std::cout << "Enter a double value: ";
    double b {getDoubleFromUser()};

    std::cout << "Enter +, -, *, or /: ";
    char op {getCharFromUser()};

    if (charIs(op, '+')) {
        printResult(a, b, op, a + b);
    } else if (charIs(op, '-')) {
        printResult(a, b, op, a - b);
    } else if (charIs(op, '*')) {
        printResult(a, b, op, a * b);
    } else if (charIs(op, '/')) {
        printResult(a, b, op, a / b);
    } else {
        std::cout << "Calculation failed -- unknown operator \'" << op << "\'\n";
    }
    
    return 0;
}