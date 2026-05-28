#include <iostream>
#include <array>
#include <vector>

int main() {
    // std::array has the following internal declaration:
    // template <typename T, std::size_t N>
    // struct array;
    std::vector abc {1, 2, 3};
    // ...which means, that its length is guaranteed to have 'std::size_t' type.
    // ...also, any indices types have the type 'std::size_t'
    // [std::array:size_type ALWAYS RESOLVES TO 'std::size_t', it was only left in std::array for the same
    // container interface structure purposes, it could have been absolutely replaced with 'std::size_t' only]

    // For valid signed length TA, compiler would not consider it as NC, 
    // because of it being 'constexpr' and (of course) it being equal by value
    std::array<int, 5> arr {1, 2, 3, 4, 5}; // ...this is why '5' is safely converted to 'std::size_t', not considered NC

    return 0;
}