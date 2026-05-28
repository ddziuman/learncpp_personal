#include <iostream>

// Suppose sizeof(int) = 4 bytes = 2^32 = 4'294'967'296 values

void processUnsignedInt(unsigned int a) {
    std::cout << "Processing unsigned... " << a << '\n';
}

int main() {
    signed int a = -5;
    unsigned int b = 18;

    // In arithmetics / comparison, mixing signed and unsigned values
    // is treated as both values are unsigned.
    
    // Signed integer >= 0? Then it is directly converted to unsigned
    // Signed integer overflows? Then it is converted as if it was overflowing
    // (like all unsigned integers do, it'll "wrap around")
    
    // (unsigned int)a = 4'294'967'296 - 5 = 4'294'967'291
    // a - b = 4'294'967'291 - 18 = 4'294'967'273
    std::cout << a - b << '\n';


    if (a < b) { // same thing: -5 < 18, but 4'294'967'291 > 18
        std::cout << "a is lesser than b";
    } else {
        std::cout << "a is greater than b";
    }

    processUnsignedInt(-5);

    // In order to  get warnings of such signed/unsigned implicit conversions,
    // in  C++ use '-Wsign-conversion' flag
}