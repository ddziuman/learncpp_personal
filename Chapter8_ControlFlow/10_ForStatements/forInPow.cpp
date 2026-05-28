#include <iostream>
#include <cstdint> // fixed-with integers

std::int64_t intPow(int base, int exponent) {
    int total {1};
    
    for (int i {0}; i < exponent; i++) {
        total *= base;
    }

    return total;
}