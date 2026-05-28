#include <iostream>

int add(int a, int b) { // -- comma separator for function parameters
    return a + b;
}

int main() {
    int x {1}, y {2}; // -- comma separator for initialized variables

    std::cout << (x++, x++, x++) << '\n'; // -- 2 comma operators, grouping '()' are important because of precedence!
    // (L->R rules are applied here for everything)
    // (x++) evaluates to 1, x is 2
    // (x++) evaluates to 2, x is 3
    // ((x++),(x++)) evaluates to second argument, 2
    // 2 is already evaluated to 2
    // (x++) evaluates to 3, x is 4
    // (2, (x++)) evaluates to second argument, 3
    // 3 is outputted.

    add(x, y); // -- comma separator for function arguments

    return 0;
}