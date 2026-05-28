#include <iostream>
#include <cstdint>

int main() {
    constexpr std::uint8_t mask0 {0b0000'0001}; // 0x01  1
    constexpr std::uint8_t mask1 {0b0000'0010}; // 0x02  2
    constexpr std::uint8_t mask2 {0b0000'0100}; // 0x04  4
    constexpr std::uint8_t mask3 {0b0000'1000}; // 0x08  8
    constexpr std::uint8_t mask4 {0b0001'0000}; // 0x10  16
    constexpr std::uint8_t mask5 {0b0010'0000}; // 0x20  32
    constexpr std::uint8_t mask6 {0b0100'0000}; // 0x40  64
    constexpr std::uint8_t mask7 {0b1000'0000}; // 0x80  128

    std::uint8_t bits {0b1001'0110};

    // Testing bits (AND)
    std::cout << std::boolalpha;
    std::cout << "Bit 1, bit 2: " << (static_cast<bool>(bits & (mask1 | mask2)) ? "on\n" : "off\n");

    // Setting bits: |= (OR)
    std::cout << "Bit 0 before setting: " << static_cast<bool>(bits & mask0) << '\n';
    std::cout << "Bit 3 before setting: " << static_cast<bool>(bits & mask3) << '\n';
    bits |= (mask0 | mask3);
    std::cout << "Bit 0 after setting: " << static_cast<bool>(bits & mask0) << '\n';
    std::cout << "Bit 3 after setting: " << static_cast<bool>(bits & mask3) << '\n';
    
    // Unsetting bits: &=~ (AND NOT)
    std::cout << "Bit 0 before unsetting: " << static_cast<bool>(bits & mask0) << '\n';
    std::cout << "Bit 3 before unsetting: " << static_cast<bool>(bits & mask3) << '\n';
    bits &= ~(mask0 | mask3);
    std::cout << "Bit 0 after unsetting: " << static_cast<bool>(bits & mask0) << '\n';
    std::cout << "Bit 3 after unsetting: " << static_cast<bool>(bits & mask3) << '\n';

    // Flipping bits: ^ (XOR)
    std::cout << "Bit 4 before flipping: " << static_cast<bool>(bits & mask4) << '\n';
    std::cout << "Bit 5 before flipping: " << static_cast<bool>(bits & mask5) << '\n';
    bits ^= (mask4 | mask5);
    std::cout << "Bit 4 after flipping: " << static_cast<bool>(bits & mask4) << '\n';
    std::cout << "Bit 5 after flipping: " << static_cast<bool>(bits & mask5) << '\n';
    
    return 0;
}