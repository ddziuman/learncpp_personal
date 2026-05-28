#include <iostream>
#include <iomanip>

int main() {
    float a {0.0000251236543f}; // 'f' is for 'float' literals
    double b {2.500};
    long double c {2581937323.94l}; // 'l' is for 'long double' literals

    std::cout << a << '\n';
    std::cout << b << '\n';
    std::cout << c << '\n';

    // The default precision for std::cout output is 6-digits

    // The default threshold for scientific notation formatting are values
    // [ < 1e^-4 || > 1e6 ], anything within is formatted as usual decimals

    float testZeros = 2.0;
    float testZeros2 = 2.00;
    float testZeros3 = 2.000;
    float testZeros4 = 2.0000;
    std::cout << std::setprecision(4); // setprecision = actual expected precision + 1 for integer part
    std::cout << "------" << '\n';
    std::cout << testZeros << '\n';
    std::cout << testZeros2 << '\n';
    std::cout << testZeros3 << '\n';
    std::cout << testZeros4 << '\n';
}