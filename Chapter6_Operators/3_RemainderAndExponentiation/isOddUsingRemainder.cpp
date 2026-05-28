#include <iostream>

constexpr bool isOdd(int num) {
    return num % 2;         // non-zero -> true, zero -> false
    return (num % 2) != 0;  // also possible, same thing
    return num & 1;         // also possible, but maybe not comprehensive
    
    return (num % 2) == 1;  // invalid for num < 0
}

constexpr bool isEvenlyDivisible(int a, int b) {
    return (a % b) == 0;    // the most usable
    return !(a % b);        // possible, but maybe not comprehensive
}

int main() {
    std::cout << std::boolalpha;
    std::cout << isOdd(-5) << '\n';
    std::cout << isEvenlyDivisible(20, 5) << '\n';
    std::cout << isEvenlyDivisible(-13, 4) << '\n';
    std::cout << isEvenlyDivisible(-12, 4) << '\n';

    return 0;
}