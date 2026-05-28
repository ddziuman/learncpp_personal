#include <iostream>
#include <iomanip>

int main() {
    // (using '='-init instead of '{}'-init because of narrowing conversion limitations, used just for demonstation of actual conversions
    
    // double->float
    float a {123.2348232}; // (an exception to '{}'-narrowing-conversion rules, for some reason)
    std::cout << std::setprecision(10);
    std::cout << "value (initial, double): " << 123.2348232 << '\n';
    std::cout << "value (a, float): " << a << '\n';
    std::cout << "value (a, double): " << static_cast<double>(a) << '\n'; // data lost, not recoverable/reinterpretive

    // unsigned long -> short
    short b = 4123456ul;
    std::cout << "value (initial, unsigned long): " << 4123456ul << '\n';
    std::cout << "value (b, short): " << b << '\n';
    std::cout << "value (b, unsigned long): " << static_cast<unsigned long>(b) << '\n'; // data lost, not recoverable/reinterpretive

    
    return 0;
}