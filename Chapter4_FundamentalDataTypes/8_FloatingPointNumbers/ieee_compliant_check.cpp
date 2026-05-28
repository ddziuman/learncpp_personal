#include <limits>
#include <iostream>

int main() {
    // Floating-point numbers are conventionally defined by IEE_754 standard,
    // using one of the provided there formats

    // We can test whether 'float', 'double' and 'long double' types are
    // IEEE_754-compliant:

    std::cout << std::numeric_limits<float>::is_iec559 << '\n';
    std::cout << std::numeric_limits<double>::is_iec559 << '\n';
    std::cout << std::numeric_limits<long double>::is_iec559 << '\n';

    // In most cases, 'float' is 4-byte IEEE-754 single-precision format
    // And 'double' is 8-byte IEEE-754 double-precision format
    std::cout << sizeof(float) << '\n';
    std::cout << sizeof(double) << '\n';

    // 'long double', although, may vary
    std::cout << sizeof(long double) << '\n';


    return 0;
}