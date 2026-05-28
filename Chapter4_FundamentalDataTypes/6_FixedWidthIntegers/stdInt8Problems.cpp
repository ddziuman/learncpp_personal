#include <cstdint>
#include <iostream>

int main() {
    // Being treated as 'char' / 'signed char' isn't what we usually need:
    // Such case is solved using explicit type conversions

    std::int8_t smallVal = 83;
    std::cout << smallVal << '\n'; // not 83, but Unicode(83) = 'S'
}