#include <iostream>
#include <cstdint>

int main() {
    // Creating primitive masks for each bit position.
    constexpr std::uint8_t mask0 {0000'0001}; // 0x01  1
    constexpr std::uint8_t mask1 {0000'0010}; // 0x02  2
    constexpr std::uint8_t mask2 {0000'0100}; // 0x04  4
    constexpr std::uint8_t mask3 {0000'1000}; // 0x08  8
    constexpr std::uint8_t mask4 {0001'0000}; // 0x10  16
    constexpr std::uint8_t mask5 {0010'0000}; // 0x20  32
    constexpr std::uint8_t mask6 {0100'0000}; // 0x40  64
    constexpr std::uint8_t mask7 {1000'0000}; // 0x80  128

    // Another possible variant of defining: using left bit shifting <<
    // Bit masks can also be mapped using meaningful identifiers:
    constexpr std::uint8_t happy {1 << 0}; // 0x01  1
    constexpr std::uint8_t sad {1 << 1}; // 0x02  2
    constexpr std::uint8_t smiling {1 << 2}; // 0x04  4
    constexpr std::uint8_t laughing {1 << 3}; // 0x08  8
    constexpr std::uint8_t alive {1 << 4}; // 0x10  16
    constexpr std::uint8_t dead {1 << 5}; // 0x20  32
    constexpr std::uint8_t asleep {1 << 6}; // 0x40  64
    constexpr std::uint8_t awake {1 << 7}; // 0x80  128

    return 0;
}