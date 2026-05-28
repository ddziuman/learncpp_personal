#include "consoleIO.h"
#include <iostream>

double getDoubleFromUser() {
    double value {};
    std::cin >> value;
    return value;
}

char getCharFromUser() {
    char ch {};
    std::cin >> ch;
    return ch;
}

void printResult(double a, double b, char op, double res) {
    std::cout << a << ' ' << op << ' ' << b << " is " << res << '\n';
}