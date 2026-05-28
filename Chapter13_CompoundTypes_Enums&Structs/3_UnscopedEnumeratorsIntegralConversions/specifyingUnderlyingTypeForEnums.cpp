#include <cstdint>  // for fixed-size std::int8_t
#include <iostream>

// Use an 8-bit integer as the enum underlying type
enum Color : std::int8_t
{
    black,
    red,
    blue,
};

int main()
{
    Color c{ black };
    std::cout << sizeof(c) << '\n'; // prints 1 (byte)

    // [C++17 +]
    Color test1 {2}; // As a result of explicit underlying type, such implicit conversion in initialization becomes possible...
    Color test {100000}; // ...but introduces out-of-range risks: undefined behaviour

    c = static_cast<Color>(100000); // undefined behaviour

    // The actual range of 'convertible' integrals with no undefined behaviour is the same as underlying type.
    // If no underlying type, it's implementation-defined.
    // So the safest option would be to assume the range, based on the value range of the enumerators, rounded to 2^n

    return 0;
}