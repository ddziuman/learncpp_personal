#include <iostream>

double calculate(double a, double b) {
    return a / b;
}

int calculate2(double a, double b) {
    return a * b; // double to int, function return value
}

int main() {

    double a {3}; // 3 implicitly to 3.0, in initializer
    a = 5; // 5 to 5.0, assignments
    calculate(2, 5); // 2 to 2.0, 5 to 5.0, function arguments

    // failed conversion attempt: no standard conversion known to implicitly convert C-style string to int
    int b {"14"};

    // failed conversion attempt: narrowing conversions are DISABLED in direct-list initialization {}:
    int c {3.5};

    // There are also cases, where compiler CANNOT CHOOSE between several ambiguous conversions


    return 0;
}