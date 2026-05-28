#include <iostream>

int main() {
    // If unsigned values overflow, they are "wrapping" around their range, by
    // applying modulo division (%), in both ways

    // Top overflow: result = 'arbitrary value' % 2^n 
    unsigned short b = 65535;
    std::cout << "b (before top overflow): " << b << '\n';

    // '65540' % 65536 = 4
    b = b + 5;
    std::cout << "b (after top overflow): " << b << '\n';

    // Bottom overflow: result = 2^n - ('arb' % 2^n)
    unsigned short c = 0;
    std::cout << "c (before bot overflow): " << c << '\n';

    // 65536  - (280'000 % 65536) = 65536 - 17856 = 47680
    c = c - 280'000; 
    std::cout << "c (after bot overflow): " << c << '\n';

}