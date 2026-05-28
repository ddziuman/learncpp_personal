#include <iostream>

int main() // default compilation will compile for the OS architecture compilation is done: my current is 64-bit.
{
    char* chPtr{};        // chars are 1 byte
    int* iPtr{};          // ints are usually 4 bytes
    long double* ldPtr{}; // long doubles are usually 8 or 12 bytes

    std::cout << sizeof(chPtr) << '\n'; // prints 8 regardless
    std::cout << sizeof(iPtr) << '\n';  // prints 8 regardless
    std::cout << sizeof(ldPtr) << '\n'; // prints 8 regardless

    return 0;
}