#include <iostream>
#include <bitset> // pre-C++20
#include <format> // since C++20
#include <print> // since C++23

int main() {
    // Pre-C++20:
    int x {25};

    std::cout << "In decimal (default): " << x << '\n';
    std::cout << std::oct << "In octal: " << x << '\n';
    std::cout << std::hex << "In hexadecimal: " << x << '\n';
    std::cout << std::dec << "Back to decimal: " << x << '\n';

    std::bitset<8> inBinary {0b11001};
    std::cout << "In binary (using \'std::bitset\' var): " << inBinary << '\n';
    std::cout << "In binary (using \'std::bitset\' temp obj): " << std::bitset<8>{0x19} << '\n';

    // C++20 - std Format Library
    std::cout << std::format("{:b}\n", 0b1101);  // format as binary
    std::cout << std::format("{:#b}\n", 0b1101); // format as binary with '0b'

    // C++23 - std Print Library
    // (October 5, 2025 -- only accessible in Windows GNU mingw64 environment by
    // explicitly linking experimental standard library features '-lstdc++exp')
    std::println("{:b} {:#b}", 0b1101, 0b1101);
}