#include <iostream>

int main() {
    // the maximum 4-byte integer value
    int a {2'147'483'647}; // ''' is syntax sugar for big numbers notation

    // part of the actual number will be represented,
    // which isn't correct representation of result

    // undefined behaviour before C++20, wrapping after C++20, look topic #12
    std::cout << a + 1 << '\n'; 
}