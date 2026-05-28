#include <iostream>
#include <limits> // for std::numeric_limits

bool validateOperator(char op); // the VALIDATION FUNCTION for operator
char getOperator();  // the INPUT FUNCTIONS, getting validated
double getDouble();
void ignoreInput();  // the IGNORE HELPER FUNCTIONS (for extra input handling)
bool hasUnextractedInput();
bool failedExtractionCleared(); // the EXTRACTION FAILURE HANDLER FUNCTION
double calculate(double a, char op, double b); // main logical function, which uses inputs (calculator)


int main() {
    double num1 {getDouble()};
    char validOp {getOperator()};
    double num2 {getDouble()};

    while (validOp == '/' && num2 == 0.0) {
        std::cout << "The denominator cannot be zero. Try again.\n";
        num2 = getDouble();
    }

    std::cout << calculate(num1, validOp, num2) << '\n';

    return 0;
}

char getOperator() {
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter one of the following: +, -, *, or /: ";
        char operation{};
        std::cin >> operation;

        // Check whether 'std::cin' extraction was OK / failure handled
        if (failedExtractionCleared()) {
            std::cout << "Oops, input is invalid. Please try again.\n";
            continue;
        }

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

double getDouble() {
    while (true) // Loop until user enters a valid input
    {
        std::cout << "Enter a decimal number: ";
        double x {};
        std::cin >> x;

        // Check whether the 'std::cin' input extraction was OK / failure handled
        if (failedExtractionCleared()) {
            std::cout << "Oops, input is invalid. Please try again.\n";
            continue;
        }

        // Check whether the user entered extraneous input
        if (hasUnextractedInput()) {
            std::cout << "Oops, too much input. Please try again.\n";
            ignoreInput();
            continue;
        }

        return x;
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

bool failedExtractionCleared() {
    // Check whether 'std::cin' extraction was OK
    if (!std::cin) {
        // Failed root #1: EOF
        if (std::cin.eof()) {
            std::cout << "Input was cancelled by system (EOF)\n";
            // ...perform any clear functions here...
            std::exit(0);
        }

        // Failed root #2: Invalid
        std::cin.clear();
        ignoreInput();

        return true;
    }
    return false;
}

double calculate(double a, char op, double b) {
    switch (op) {
    case '+': return a + b;
    case '-': return a - b;
    case '*': return a * b;
    case '/': return a / b;
    }

    // Ideally, a function should not assume the parameters are always valid, and should validate them as well.
    // Especialy for those functions, which are in a library or are used in multiple different places and have no
    // guarantee to be validated, like 'calculate' which has kind of a guarantee in this little program.

    // This validation is from the category of handling function errors (the previous topic + future exceptions topic), 
    // so we'll skip it here for simplicitly.
    std::cout << "???\n";
}