#include <iostream>

void printUnsigned(unsigned int u) {
    std::cout << u << '\n';
}

int main() {
    int a {3.123}; // implicit narrowing conversions are disallowed by '{}'
    int b {static_cast<int>(3.123)}; // explicit narrowing conversions are still allowed

    int c {3.0}; // any floating->integral conversion is considered narrowing, even such as '3.0', disallowed here

    std::cout << "Enter an integral value: ";
    int nRuntime {};
    std::cin >> nRuntime;

    printUnsigned(nRuntime); // conversion result cannot be known during compile-time (not constant expression)
                             // can either be '5' and OK or '-5' and cause overflow

    constexpr int nCompile {5};
    printUnsigned(nCompile); // conversion is known in compile-time (constant expression '5'), so not a narrowing conversion

    // So long as value can be known at compile-time, it is allowed to be used and not considered a narrowing conversion:
    // (except for the floating-integral)
    unsigned int u {5}; // int->unsigned int is OK here, because 5 is constexpr and EQUAL by value
    float f {1.542234238}; // double->float is OK here, because 1.5... is constexpr and IN RANGE of 'float' (precision doesn't matter here)
    double dd {5}; // int->double is OK here, because 5 is constexpr and EQUAL by value
    short s {5}; // int->short is OK here, because 5 is constexpr and EQUAL by value
    // etc.

    return 0;
}