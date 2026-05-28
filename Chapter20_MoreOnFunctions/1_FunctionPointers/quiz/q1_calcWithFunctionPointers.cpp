#include "CinInput.h"
#include <iostream>
#include <optional>
#include <functional>
#include <cassert>

bool validateOperator(char op) {
    switch (op) {
    case '+':
    case '-':
    case '*':
    case '/':
        return true;
    default:
        return false;
    }
}

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    return a / b; // warning: integer division
}

using ArithmeticFunction = std::function<int(int, int)>; 

ArithmeticFunction getArithmeticFunction(char op) {
    switch (op) {
    case '+':
        return add;
    case '-':
        return subtract;
    case '*':
        return multiply;
    case '/':
        return divide;
    default:
        std::cerr << "error: operator '" << op << "' doesn't match with any known arithmetic function" << '\n';
        assert(false);
    }
}

int main() {
    int a {CinInput::getValue<int>("Enter the first integer number: ", true, true).value()};
    int b {CinInput::getValue<int>("Enter the second integer number: ", true, true).value()};
    char op {CinInput::getValue<char>("Enter a valid operator (+, -, *, /): ", true, true, validateOperator).value()};

    std::cout << getArithmeticFunction(op)(a, b) << '\n'; 
    // this is very concise way to write the program.
    // without function pointers, we would have to check again on which function to call, via another 'switch'.
}