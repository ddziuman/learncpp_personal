#include <iostream>

bool validateOperator(char op); // the legendary VALIDATION FUNCTION
char getOperator(); // the INPUT FUNCTION, getting validated

char getOperator() {
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter one of the following: +, -, *, or /: ";
        char operation{};
        std::cin >> operation;

        // Check whether the user entered meaningful input
        if (validateOperator(operation)) {
            return operation;
        }
        std::cout << "Oops, that input is invalid.  Please try again.\n";
    }
}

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

int main() {
    char validOp {getOperator()};

    std::cout << validOp << '\n';

    return 0;
}