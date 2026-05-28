#include <iostream>

int main() {
    std::cout << "Hello, world!\n"; // [c-style string of 14 + 1 = 15 chars]
    std::cout << ""; // [c-style string of 1 char -- the '\0' null-terminator]

    // ['s' std::string literal suffix requires additional line]
    // std::cout << "Hello, world!\n"s;

    // ['sv' std::string_view literal suffix requires additional line]
    // std::cout << "Hello, world!\n"sv; 

    return 0;
}