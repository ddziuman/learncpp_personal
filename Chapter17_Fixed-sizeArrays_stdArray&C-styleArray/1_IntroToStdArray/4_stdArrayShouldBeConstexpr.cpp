#include <array>
#include <iostream>

int main() {
    // Usually, the use case for 'std::array' is the fixed 'constexpr' array, which can be used
    // in other constant expressions (and runtime expressions too)
    // Of course, aggregate initialization in case of 'constexpr' has to include only 'constexpr' initializers

    constexpr std::array<int, 5> fixedNums {10, 20, 30, 40, 50};

    // If 'std::array' is not 'constexpr', it might be better to prefer 'std::vector' instead

    return 0;
}