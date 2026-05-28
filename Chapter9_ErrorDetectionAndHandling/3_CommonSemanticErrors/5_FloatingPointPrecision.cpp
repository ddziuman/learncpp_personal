#include <iostream>

int main() {
    float f {0.123456789f}; // 'float' is only able to store up to 6 meaningful digits (in 10th rad)
    std::cout << f << '\n';

    // Countless floating-point arithmetic and comparison issues also broaden this problem.

    return 0;
}