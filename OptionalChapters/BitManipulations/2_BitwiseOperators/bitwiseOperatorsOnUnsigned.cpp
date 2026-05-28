#include <iostream>
#include <bitset>
#include <cstdint>

int main() {
    // If a bitwise operator is applied to integral type operand, and it's smaller than int / unsigned int,
    // then it'll FIRST BE INTEGER PROMOTED to int / unsigned int, and return value is also going to be int / unsigned int.

    // It's especially important when using bitwise left shift (<<) and bitwise NOT (~), because these operators,
    // given the same initial 'numerical' interpretation but different bit sequence size, will give different results.

    // Initial: 8 bits, value 1100'0011
    constexpr std::uint8_t smallBits {0b1100'0011};

    // Converted: 32 bits, value 0000'0000'0000'0000'0000'0000'1100'0011
    // Shifted:   32 bits, value 0000'0000'0000'0000'0000'1100'0011'0000 (so [1100] didn't actually truncate as expected!)
    // Put in a 32-bit bitset: 0000'0000'0000'0000'0000'1100'0011'0000
    std::cout << std::bitset<32>(smallBits << 4) << '\n';

    // Converted: 32 bits, value 0000'0000'0000'0000'0000'0000'1100'0011
    // Negated:   32 bits, value 1111'1111'1111'1111'1111'1111'0011'1100
    // Put in a 32-bit bitset, 0's padded: 1111'1111'1111'1111'1111'1111'0011'1100
    std::cout << std::bitset<32>(~smallBits) << '\n';

    // In order to solve this issue of getting unexpected result with small unsigned integers, you either:
    // -- switch to use bigger ones :)
    // -- always use static_cast to truncate the result back to 'normal' smaller size

    // Converted before: 32 bits, value 0000'0000'0000'0000'0000'0000'1100'0011
    // Shifted:          32 bits, value 0000'0000'0000'0000'0000'1100'0011'0000
    // Converted after:  8 bits,  value                               0011'0000
    // Put in a 32-bit bitset, 0's padded: 0000'0000'0000'0000'0000'0000'0011'0000
    std::cout << std::bitset<32>{static_cast<std::uint8_t>(smallBits << 4)} << '\n';

    // Converted before: 32 bits, value 0000'0000'0000'0000'0000'0000'1100'0011
    // Negated:          32 bits, value 1111'1111'1111'1111'1111'1111'0011'1100
    // Converted after:  8  bits, value                               0011'1100
    // Put in a 32-bit bitset, 0's padded: 0000'0000'0000'0000'0000'0000'0011'1100
    std::cout << std::bitset<32>{static_cast<std::uint8_t>(~smallBits)} << '\n';

    return 0;
}