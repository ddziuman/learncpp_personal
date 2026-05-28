#include <string>
#include <iostream>

int main() {
    // Pre-C++20 -- using member function 'std::string::length'
    std::string test {"Alex"};
    std::cout << test.length() << '\n';
    int signedLength1 {static_cast<int>(test.length())};    // std::size_t => int

    // C++20+ -- using 'std::ssize()' non-member function
    std::cout << std::ssize(test) << '\n';
    int signedLength2 {static_cast<int>(std::ssize(test))}; // std::ptrdiff_t => int
    
    return 0;
}