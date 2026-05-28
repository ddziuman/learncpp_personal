#include <iostream>
#include "mathOperations.h" // expanded with 4 declarations of math functions
// reason: to aknowledge compiler about add/subtract/multiply/divide

int main() {
    std::cout << add(1, 2) << '\n';
    std::cout << subtract(1, 2) << '\n';
    std::cout << multiply(1, 2) << '\n';
    std::cout << divide(1, 2) << '\n';

    return 0;
}
