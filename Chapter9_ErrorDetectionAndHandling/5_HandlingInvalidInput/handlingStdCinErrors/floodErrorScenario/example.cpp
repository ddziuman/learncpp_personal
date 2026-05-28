#include <iostream>
#include <limits> // for std::numeric_limits

bool validateOperator(char op); // the legendary VALIDATION FUNCTION
char getOperator();  // the INPUT FUNCTION, getting validated
void ignoreInput();  // the IGNORE HELPER FUNCTION (for extra input handling)
bool hasUnextractedInput();

int main() {
    char validOp {getOperator()};

    std::cout << validOp << '\n';

    return 0;
}

char getOperator() {
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter one of the following: +, -, *, or /: ";
        char operation{};
        std::cin >> operation;

        // Check whether the user entered extraneous input
        if (hasUnextractedInput()) {
            std::cout << "Oops, too much input. Please try again.\n";
            ignoreInput();
            continue;
        }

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

void ignoreInput() { 
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool hasUnextractedInput() {
    // what if it is COMPLETELY empty? 
    // then it doesn't equal '\n' but function returns TRUE? WRONG. 
    // For this case, EOF check is also needed!

    return !std::cin.eof() && std::cin.peek() != '\n';
}