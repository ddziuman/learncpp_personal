#include <iostream>

// Constant folding -- simplifying expressions with constant values

// before:
int mainBeforeOptimization() {

    // the value '5 + 5 + 5 + 5 + 5' does not need to be calculated in runtime
    std::cout << 5 + 5 + 5 + 5 + 5 << '\n';

    return 0;
}

// after:
int main() {
    std::cout << 25 << '\n';
    return 0;
}