#include <iostream>

int main() {
    // Similar to regular functions with 'auto' return type, lambdas are able to deduce the return type, based on the 'return' expressions,
    // but all return expression values should be of the same type

    auto divide{ [](int x, int y, bool intDivision) {
        if (intDivision)
        return x / y; // deduces 'int'
        else
        return static_cast<double>(x) / y; // deduces 'double' (??? ambigous)
    } };

    std::cout << divide(3, 2, true) << '\n';
    std::cout << divide(3, 2, false) << '\n';

    // If having a common return expression value is NOT POSSIBLE (like in this function), then we should explicitly
    // state the trailing return type (-> double), and then either explicitly cast or implicitly convert the return values:
    auto divide2 {[](int x, int y, bool intDivision) -> double {
        if (intDivision)
            return x / y; // implicitly converts the 'int' to 'double'
        else
            return static_cast<double>(x) / y; // returns 'double'
    }}

    return 0;
}