#include <iostream>

int main() {
    // [a >= 0, b > 0]
    std::cout << 5 % 3 << '\n';

    // [a >= 0, b = 0]
    // std::cout << 5 % 0 << '\n'; // UB [from this point - UB is short for undefined behaviour], probably crash

    // [a >= 0, b < 0]
    std::cout << 7 % -3 << '\n'; // ??? 


    // [a < 0, b > 0]
    std::cout << -7 % 3 << '\n'; // -1, not 2!

    // [a < 0, b = 0]
    // std::cout << -7 % 0 << '\n'; // UB, probably crash

    // [a < 0, b < 0]
    std::cout << -7 % -3 << '\n'; // ???

    return 0;
}