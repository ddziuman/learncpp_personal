#include <iostream>

// THIS TOPIC IS UNCOVERED / UNYIELDY FOR MY CURRENT LEVEL, I SHALL COME BACK
// HERE WHEN I'M MORE CONFIDENT IN C++ OVERALL / OS
int main() {
    setlocale(LC_ALL, ".UTF8");
    
    // 'Direct' Unicode implementation: UTF-32
    char32_t utf32_char {U'€'};
    std::cout << sizeof(utf32_char) << '\n';
    std::cout << utf32_char;

    std::cout << u8"😀";

    // Unicode via 16 bits: UTF-16 (will require surrogate pairs for Unicode)
    char16_t utf16_char = {};
    std::cout << sizeof(utf16_char) << '\n';
    std::cout << utf16_char;

    // Unicode via 8 bits: UTF-8 (will require 4 of these for Unicode)
    // char8_t utf8_char = {};
    // std::cout << sizeof(utf8_char) << '\n';
    // std::cout << utf8_char;

    return 0;
}