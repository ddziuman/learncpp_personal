#include <cstdint>

int main() {
    std::int16_t a = 5;
    std::uint64_t b = 24'444'444'444;

    // Use these when
    // 1. Instead of ambiguous 'int', 'short', 'long', 'long long'
    // 2. Target system supports
    // 3. Need of a guaranteed range
    // 4. (unsigned only) Bit manipulations (randoming, network, cryptography)
}